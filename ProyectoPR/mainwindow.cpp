#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>    // Para mensajes de alerta
#include <QInputDialog>   // Para preguntar la tasa del dólar
#include <fstream>        // Para manejar archivos
#include <sstream>        // Para leer CSV
#include <QDateTime>      // Para la fecha en el reporte
#include <QDir>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Bloquear tamaño y quitar botones de maximizar
    this->setFixedSize(1024, 768);
    setWindowFlags(Qt::Window | Qt::WindowMinimizeButtonHint | Qt::WindowCloseButtonHint);

    // =======================================================
    // 1. CONFIGURACIÓN INICIAL (ARRANQUE)
    // =======================================================

    // Preguntar Tasa del Dólar
    bool ok;
    double valor = QInputDialog::getDouble(this, "Tasa del Día",
                                           "Ingrese la tasa del día hoy (Bs/USD):",
                                           1.00, 0, 1000000, 2, &ok);
    tasaDolar = ok ? (float)valor : 1.0;

    // MOSTRAR TASA EN EL TÍTULO DE LA VENTANA
    this->setWindowTitle("Sistema de Gestión - Tasa Hoy: Bs. " + QString::number(tasaDolar, 'f', 2));

    // Estado Inicial: MODO BIENVENIDA
    ui->contenedorInicio->setVisible(true);
    ui->StackPrincipal->setVisible(false);

    // Inicializar variables
    totalVentaActual = 0.0;

    // CARGAR DATOS
    cargarInventario(); // Leemos el CSV
    cargarHistorialVentas();

    // =======================================================
    // 2. ESTILOS VISUALES (TUS ESTILOS PERSONALIZADOS)
    // =======================================================

    // Inicializo estilo de botones
    estilizarBotonesLaterales();
    estilizarBotonesPrincipales();


    // =======================================================
    // --- INICIALIZAR CABECERAS DE TABLAS ---
    // =======================================================

    // Tabla Ventas
    ui->tablaVentas->setColumnCount(5);
    QStringList hVentas; hVentas << "Código" << "Nombre" << "Cant." << "Precio Unit." << "Subtotal";
    ui->tablaVentas->setHorizontalHeaderLabels(hVentas);
    ui->tablaVentas->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tablaVentas->verticalHeader()->setVisible(false);

    // Tabla Reportes
    ui->tablaReportes->setColumnCount(8);
    QStringList hReportes;
    hReportes << "ID" << "Producto" << "Costo" << "+15%" << "+30%" << "+50%" << "Precio Venta" << "Stock";
    ui->tablaReportes->setHorizontalHeaderLabels(hReportes);
    ui->tablaReportes->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tablaReportes->verticalHeader()->setVisible(false);

    // Tabla Eliminar
    ui->tablaVistaPrevia->setColumnCount(3);
    QStringList hElim; hElim << "ID" << "Nombre" << "Precio";
    ui->tablaVistaPrevia->setHorizontalHeaderLabels(hElim);
    ui->tablaVistaPrevia->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tablaVistaPrevia->verticalHeader()->setVisible(false);

    // Tabla Historial
    ui->tablaHistorial->setColumnCount(2);
    QStringList hVer; hVer << "Concepto" << "Detalle";
    ui->tablaHistorial->setHorizontalHeaderLabels(hVer);
    ui->tablaHistorial->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tablaHistorial->verticalHeader()->setVisible(false);

    // =======================================================
    // 3. CONEXIONES DEL MENÚ PRINCIPAL
    // =======================================================

    // BOTÓN PRODUCTOS
    connect(ui->btnMenuProductos, &QPushButton::clicked, this, [this](){
        activarModoTrabajo();
        ui->StackPrincipal->setCurrentIndex(0); // Página Productos

        ui->btnMenuProductos->setChecked(true);
        ui->btnMenuVentas->setChecked(false);
        ui->btnMenuReportes->setChecked(false);

        ui->btnOpcionAgregar->click(); // ir a Agregar
    });

    // BOTÓN VENTAS
    connect(ui->btnMenuVentas, &QPushButton::clicked, this, [this](){
        activarModoTrabajo();
        ui->StackPrincipal->setCurrentIndex(1); // Página Ventas

        ui->btnMenuProductos->setChecked(false);
        ui->btnMenuVentas->setChecked(true);
        ui->btnMenuReportes->setChecked(false);

        ui->txtBuscarVenta->setFocus();
    });

    // BOTÓN REPORTES
    connect(ui->btnMenuReportes, &QPushButton::clicked, this, [this](){
        activarModoTrabajo();
        ui->StackPrincipal->setCurrentIndex(2); // Página Reportes

        // Por defecto ventas
        ui->btnTabVentas->click();

        ui->btnMenuProductos->setChecked(false);
        ui->btnMenuVentas->setChecked(false);
        ui->btnMenuReportes->setChecked(true);
    });

    connect(ui->tablaReportes, &QTableWidget::itemChanged, this, &MainWindow::on_tablaReportes_itemChanged);

    // BOTÓN SALIR
    connect(ui->btnSalir, &QPushButton::clicked, this, &MainWindow::close);

    // =======================================================
    // 4. CONEXIONES DEL SUB-MENÚ PRODUCTOS
    // =======================================================

    connect(ui->btnOpcionAgregar, &QPushButton::clicked, this, [this](){
        ui->stackSubMenuProductos->setCurrentIndex(0);

        // Botón seleccionado
        ui->btnOpcionAgregar->setChecked(true);
        ui->btnOpcionEliminar->setChecked(false);
        ui->btnOpcionVer->setChecked(false);
    });

    connect(ui->btnOpcionEliminar, &QPushButton::clicked, this, [this](){
        ui->stackSubMenuProductos->setCurrentIndex(1);

        ui->btnOpcionAgregar->setChecked(false);
        ui->btnOpcionEliminar->setChecked(true);
        ui->btnOpcionVer->setChecked(false);
    });

    connect(ui->btnOpcionVer, &QPushButton::clicked, this, [this](){
        ui->stackSubMenuProductos->setCurrentIndex(2);

        ui->btnOpcionAgregar->setChecked(false);
        ui->btnOpcionEliminar->setChecked(false);
        ui->btnOpcionVer->setChecked(true);

        on_btnLimpiarVer_clicked();
    });
}

MainWindow::~MainWindow()
{
    guardarInventario();
    guardarHistorialVentas();
    delete ui;
}

// =========================================================
//            FUNCIONES DE NAVEGACIÓN Y ESTILO
// =========================================================

void MainWindow::activarModoTrabajo() {
    if (ui->contenedorInicio->isVisible()) {
        ui->contenedorInicio->setVisible(false);
        ui->StackPrincipal->setVisible(true);
    }
}
void MainWindow::estilizarBotonesPrincipales(){

    // --- ESTILO DE LOS BOTONES PRINCIPALES ---
    QString estiloBaseMenu =
        "QPushButton {"
        "   background-color: #E0E0E0;"
        "   border: 1px bold black;"
        "   border-radius: 15px;"
        "   color: black;"
        "   font-size: 16px;"
        "   font-weight: bond;" // Nota: 'bond' no existe en CSS estándar, quizás querías 'bold', pero lo dejo igual
        "   padding: 10px;"
        "}";

    // 1. PRODUCTOS
    QString stProductos = estiloBaseMenu +
                          "QPushButton:checked {"
                          "   background-color: #1B74BC;"
                          "   color: white;"
                          "}"
                          "QPushButton:hover {"
                          "   background-color: #30A2FF;"
                          "   margin-top: 2px;"
                          "}";

    // 2. VENTAS
    QString stVentas = estiloBaseMenu +
                       "QPushButton:checked {"
                       "   background-color: #5AC22D;"
                       "   color: white;"
                       "}"
                       "QPushButton:hover {"
                       "   background-color: #7BE04E;"
                       "   margin-top: 2px;"
                       "}";

    // 3. REPORTE
    QString stReporte = estiloBaseMenu +
                        "QPushButton:checked {"
                        "   background-color: #FF7777;"
                        "   color: white;"
                        "}"
                        "QPushButton:hover {"
                        "   background-color: #FF7777;"
                        "   margin-top: 2px;"
                        "}";

    // Aplicar los estilos
    ui->btnMenuProductos->setStyleSheet(stProductos);
    ui->btnMenuVentas->setStyleSheet(stVentas);
    ui->btnMenuReportes->setStyleSheet(stReporte);

    ui->btnMenuProductos->setCheckable(true);
    ui->btnMenuVentas->setCheckable(true);
    ui->btnMenuReportes->setCheckable(true);

    ui->btnEliminarFinal->setEnabled(false);
}

void MainWindow::estilizarBotonesLaterales() {

    // Base
    QString estiloBase =
        "QPushButton {"
        "   border: 1px bold black;"
        "   border-radius: 10px;"
        "   text-align: center;"
        "   padding: 30px;"
        "   font-size: 16px;"
        "   margin-bottom: 10px;"
        "   color: black;"
        "   font-weight: bold;"
        "   background-color: #E0E0E0;"
        "}";

    // --- BOTÓN AGREGAR
    QString estiloAgregar = estiloBase +
                            "QPushButton:hover {"
                            "   background-color: rgba(107,218,59,0.5);"
                            "   color: white;"
                            "   border-left: 5px solid #6BDA3B;"
                            "   font-weight: bold;"
                            "}"
                            "QPushButton:checked {"
                            "   background-color: #6BDA3B;"
                            "   color: white;"
                            "   border-left:  5px solid rgba(107,218,59,0.5);"
                            "   font-weight: bold;"
                            "}";

    // --- BOTÓN ELIMINAR
    QString estiloEliminar = estiloBase +
                             "QPushButton:hover {"
                             "   background-color: rgba(255,119,119,0.5);"
                             "   color: white;"
                             "   border-left: 5px solid #FF7777;"
                             "   font-weight: bold;"
                             "}"
                             "QPushButton:checked {"
                             "   background-color: #FF7777;"
                             "   color: white;"
                             "   border-left: 5px solid rgba(255,119,119,0.5);"
                             "   font-weight: bold;"
                             "}";

    // --- BOTÓN VER
    QString estiloVer = estiloBase +
                        "QPushButton:hover {"
                        "   background-color: rgba(69,177,255,0.5);"
                        "   color: white;"
                        "   border-left: 5px solid #45B1FF;"
                        "   font-weight: bold;"
                        "}"
                        "QPushButton:checked {"
                        "   background-color: #45B1FF;"
                        "   color: white;"
                        "   border-left: 5px solid rgba(69,177,255,0.5);"
                        "   font-weight: bold;"
                        "}";

    ui->btnOpcionAgregar->setStyleSheet(estiloAgregar);
    ui->btnOpcionEliminar->setStyleSheet(estiloEliminar);
    ui->btnOpcionVer->setStyleSheet(estiloVer);

    ui->btnOpcionAgregar->setCursor(Qt::PointingHandCursor);
    ui->btnOpcionEliminar->setCursor(Qt::PointingHandCursor);
    ui->btnOpcionVer->setCursor(Qt::PointingHandCursor);

    ui->btnOpcionAgregar->setCheckable(true);
    ui->btnOpcionEliminar->setCheckable(true);
    ui->btnOpcionVer->setCheckable(true);
}

// =========================================================
//            GUARDADO AUTOMÁTICO (EDICIÓN EN TABLA)
// =========================================================

void MainWindow::on_tablaReportes_itemChanged(QTableWidgetItem *item)
{
    // Obtener la fila editada
    if(ui->btnTabVentas->isChecked()) return;
    int fila = item->row();
    int columna = item->column();

    // Obtener el ID del producto en esa fila (Columna 0)
    // Usamos item(fila, 0) para asegurar que tenemos el ID, no importa qué celda se editó
    QTableWidgetItem* idItem = ui->tablaReportes->item(fila, 0);
    if (!idItem) return; // Seguridad

    int idProducto = idItem->text().toInt();
    bool cambioImportante = false;

    // Buscar y actualizar en memoria
    for(auto &p : listaInventario) {
        if(p.id == idProducto) {

            // Verificamos qué columna se editó
            if (columna == 1) { // Nombre
                p.nombre = item->text().toStdString();
            }
            else if (columna == 2) { // Costo
                QString txt = item->text().replace("$", "").trimmed();
                p.costo = txt.toFloat();
            }
            else if (columna == 6) { // Precio Venta
                // El texto viene como "$ 10 / Bs 450", hay que limpiar
                QString txt = item->text().split("/").first(); // Tomar parte antes del /
                txt = txt.replace("$", "").replace("Bs", "").trimmed();
                // Solo actualizamos si el usuario escribió un número válido
                if(txt.toFloat() > 0) p.precioVenta = txt.toFloat();
            }
            else if (columna == 7) { // Stock
                p.stock = item->text().toInt();
            }

            break; // Terminar busqueda
        }
    }

    // GUARDAR EN DISCO AUTOMÁTICAMENTE
    guardarInventario();

    // REFRESCAR TABLA (Para recalcular Bs y Porcentajes si cambió el Costo/Precio)
    // IMPORTANTE: Solo refrescamos si la edición fue en Costo o Precio para ver los cambios
    if (cambioImportante) {
        mostrarInventarioCompleto();
    }
}

// =========================================================
//            LÓGICA DE AGREGAR PRODUCTO
// =========================================================

void MainWindow::on_btnGuardarNuevo_clicked()
{
    int id = ui->txtAgregarCodigo->text().toInt();
    QString nombre = ui->txtAgregarNombre->text();
    float precio = ui->txtAgregarPrecio->text().toFloat();
    int stock = ui->txtAgregarStock->text().toInt();

    if (nombre.isEmpty() || precio <= 0 || id <= 0) {
        QMessageBox::warning(this, "Error", "Revise los datos.");
        return;
    }

    // --- VALIDAR QUE NO EXISTA EL CÓDIGO ---
    for(const auto& p : listaInventario) {
        if(p.id == id) {
            QMessageBox::warning(this, "Error", "El código " + QString::number(id) + " ya existe en el inventario.");
            return;
        }
    }

    ProductoItem nuevo;
    nuevo.id = id;
    nuevo.nombre = nombre.toStdString();
    nuevo.costo = precio;
    nuevo.stock = stock;
    // Rellenamos el resto con 0
    nuevo.precioVenta = 0; nuevo.costo15 = 0; nuevo.venta30 = 0; nuevo.venta50 = 0;

    listaInventario.push_back(nuevo);
    QMessageBox::information(this, "Éxito", "Producto agregado correctamente.");

    ui->txtAgregarCodigo->clear();
    ui->txtAgregarNombre->clear();
    ui->txtAgregarPrecio->clear();
    ui->txtAgregarStock->clear();
}

// =========================================================
//            LÓGICA DE VENTAS
// =========================================================

void MainWindow::on_btnBuscarVenta_clicked()
{
    QString textoBusqueda = ui->txtBuscarVenta->text();
    if (textoBusqueda.isEmpty()) return;

    ProductoItem productoEncontrado;
    bool encontrado = false;

    // 1. Buscar
    if (ui->radioCodigo->isChecked()) {
        int id = textoBusqueda.toInt();
        for (const auto &p : listaInventario) {
            if (p.id == id) {
                productoEncontrado = p; encontrado = true; break;
            }
        }
    } else {
        for (const auto &p : listaInventario) {
            if (QString::fromStdString(p.nombre).contains(textoBusqueda, Qt::CaseInsensitive)) {
                productoEncontrado = p; encontrado = true; break;
            }
        }
    }

    // 2. Agregar
    if (encontrado) {
        bool ok;
        int cantidad = QInputDialog::getInt(this, "Cantidad",
                                            "Producto: " + QString::fromStdString(productoEncontrado.nombre) +
                                                "\nPrecio: $" + QString::number(productoEncontrado.precioVenta) +
                                                "\nStock: " + QString::number(productoEncontrado.stock) +
                                                "\n\n¿Cuántos desea llevar?",
                                            1, 1, 1000, 1, &ok);
        if (ok) {
            if(cantidad > productoEncontrado.stock) {
                QMessageBox::warning(this, "Stock Insuficiente", "Solo quedan " + QString::number(productoEncontrado.stock));
                return;
            }

            float totalLineaUSD = productoEncontrado.precioVenta * cantidad;
            totalVentaActual += totalLineaUSD;

            int fila = ui->tablaVentas->rowCount();
            ui->tablaVentas->insertRow(fila);
            ui->tablaVentas->setItem(fila, 0, new QTableWidgetItem(QString::number(productoEncontrado.id)));
            ui->tablaVentas->setItem(fila, 1, new QTableWidgetItem(QString::fromStdString(productoEncontrado.nombre)));
            ui->tablaVentas->setItem(fila, 2, new QTableWidgetItem(QString::number(cantidad)));
            ui->tablaVentas->setItem(fila, 3, new QTableWidgetItem(QString::number(productoEncontrado.precioVenta)));
            ui->tablaVentas->setItem(fila, 4, new QTableWidgetItem(QString::number(totalLineaUSD)));

            ui->txtBuscarVenta->clear();
            ui->txtBuscarVenta->setFocus();
        }
    } else {
        QMessageBox::warning(this, "No encontrado", "No se encontró el producto.");
    }
}

void MainWindow::on_btnFacturar_clicked()
{
    if (ui->tablaVentas->rowCount() == 0) return;

    QString fechaHoy = QDateTime::currentDateTime().toString("dd/MM/yyyy HH:mm");

    for(int i = 0; i < ui->tablaVentas->rowCount(); i++) {
        int idProducto = ui->tablaVentas->item(i, 0)->text().toInt();
        int cant = ui->tablaVentas->item(i, 2)->text().toInt();

        for(auto &p : listaInventario) {
            if (p.id == idProducto) {
                p.stock -= cant;

                VentaLog log;
                log.fecha = fechaHoy;
                log.producto = QString::fromStdString(p.nombre);
                log.cantidad = cant;
                log.totalPagado = p.precioVenta * cant;
                historialVentas.push_back(log);
                break;
            }
        }
    }

    guardarHistorialVentas(); // Guardar ventas en CSV
    guardarInventario();      // Guardar stock actualizado en CSV

    float totalBs = totalVentaActual * tasaDolar;
    QMessageBox::information(this, "Venta Exitosa",
                             "Total Cobrado:\n$ " + QString::number(totalVentaActual, 'f', 2) +
                                 "\nBs " + QString::number(totalBs, 'f', 2));

    ui->tablaVentas->setRowCount(0);
    totalVentaActual = 0;

}

// =========================================================
//            LÓGICA DE REPORTES (PESTAÑAS)
// =========================================================

void MainWindow::on_btnTabProductos_clicked()
{
    ui->btnTabProductos->setChecked(true);
    ui->btnTabVentas->setChecked(false);
    mostrarInventarioCompleto();
}

void MainWindow::on_btnTabVentas_clicked()
{
    ui->btnTabProductos->setChecked(false);
    ui->btnTabVentas->setChecked(true);
    ui->tablaReportes->blockSignals(true);
    ui->tablaReportes->setRowCount(0);
    ui->tablaReportes->setColumnCount(4);
    QStringList headers; headers << "Fecha" << "Producto" << "Cantidad" << "Total ($)";
    ui->tablaReportes->setHorizontalHeaderLabels(headers);

    for(int i=0; i < historialVentas.size(); i++) {
        ui->tablaReportes->insertRow(i);
        ui->tablaReportes->setItem(i, 0, new QTableWidgetItem(historialVentas[i].fecha));
        ui->tablaReportes->setItem(i, 1, new QTableWidgetItem(historialVentas[i].producto));
        ui->tablaReportes->setItem(i, 2, new QTableWidgetItem(QString::number(historialVentas[i].cantidad)));
        ui->tablaReportes->setItem(i, 3, new QTableWidgetItem(QString::number(historialVentas[i].totalPagado, 'f', 2) + "$"));
    }
    ui->tablaReportes->blockSignals(false);
}

// =========================================================
//            FUNCIONES DE ELIMINAR Y VER
// =========================================================

void MainWindow::on_btnBuscarParaEliminar_clicked()
{
    int idBuscado = ui->txtEliminarID->text().toInt();
    bool encontrado = false;

    ui->tablaVistaPrevia->setRowCount(0);

    for (const auto &p : listaInventario) {
        if (p.id == idBuscado) {
            ui->tablaVistaPrevia->insertRow(0);
            ui->tablaVistaPrevia->setItem(0, 0, new QTableWidgetItem(QString::number(p.id)));
            ui->tablaVistaPrevia->setItem(0, 1, new QTableWidgetItem(QString::fromStdString(p.nombre)));
            ui->tablaVistaPrevia->setItem(0, 2, new QTableWidgetItem(QString::number(p.precioVenta)));
            encontrado = true;
            break;
        }
    }

    if (!encontrado) QMessageBox::warning(this, "Error", "Código no encontrado.");
    else {
        ui->txtEliminarID->setEnabled(false);
        ui->btnEliminarFinal->setEnabled(true);
    }
}

void MainWindow::on_btnCancelarEliminar_clicked()
{
    ui->txtEliminarID->clear();
    ui->txtEliminarID->setEnabled(true);
    ui->tablaVistaPrevia->setRowCount(0);
    ui->btnEliminarFinal->setEnabled(false);
}

void MainWindow::on_btnEliminarFinal_clicked()
{
    if (ui->tablaVistaPrevia->rowCount() == 0) return;

    int idABorrar = ui->tablaVistaPrevia->item(0, 0)->text().toInt();
    for (auto it = listaInventario.begin(); it != listaInventario.end(); ++it) {
        if (it->id == idABorrar) {
            listaInventario.erase(it);
            break;
        }
    }
    guardarInventario();
    QMessageBox::information(this, "Eliminado", "Producto eliminado.");
    on_btnCancelarEliminar_clicked();
}

void MainWindow::on_btnBuscarVer_clicked()
{
    int idBuscado = ui->txtVerCodigo->text().toInt();
    bool encontrado = false;
    ProductoItem pEncontrado;

    for (const auto &p : listaInventario) {
        if (p.id == idBuscado) {
            pEncontrado = p; encontrado = true;
            break;
        }
    }

    if (encontrado) {
        ui->tablaHistorial->setRowCount(0);
        auto agregarFila = [&](QString c, QString v) {
            int r = ui->tablaHistorial->rowCount();
            ui->tablaHistorial->insertRow(r);
            ui->tablaHistorial->setItem(r, 0, new QTableWidgetItem(c));
            ui->tablaHistorial->setItem(r, 1, new QTableWidgetItem(v));
        };

        agregarFila("Nombre", QString::fromStdString(pEncontrado.nombre));
        agregarFila("Precio ($)", QString::number(pEncontrado.precioVenta, 'f', 2));
        agregarFila("Precio (Bs)", QString::number(pEncontrado.precioVenta * tasaDolar, 'f', 2));
        agregarFila("Stock Actual", QString::number(pEncontrado.stock));
        agregarFila("Costo Unit.", QString::number(pEncontrado.costo, 'f', 2));
    } else {
        QMessageBox::warning(this, "Error", "Producto no encontrado.");
        on_btnLimpiarVer_clicked();
    }
}

void MainWindow::on_btnLimpiarVer_clicked()
{
    ui->tablaHistorial->setRowCount(0);
    ui->txtVerCodigo->clear();
    ui->txtVerCodigo->setFocus();
}

// =========================================================
//            MANEJO DE ARCHIVOS (CSV)
// =========================================================

// cargar productos.csv
void MainWindow::cargarInventario() {
    listaInventario.clear();
    std::ifstream archivo("productos.csv");
    if (!archivo.is_open()) return;

    std::string linea;
    while (std::getline(archivo, linea)) {
        std::stringstream ss(linea);
        std::string token;
        std::vector<std::string> col;

        while(std::getline(ss, token, ',')) col.push_back(token);

        // 0:ID, 1:Costo, 2-4:Relleno, 5:Precio, 6:Bs, 7:Nombre, 8:Extra, 9:Stock
        if (col.size() >= 10) {
            try {
                ProductoItem p;
                p.id = std::stoi(col[0]);
                p.costo = std::stof(col[1]);
                p.precioVenta = std::stof(col[5]);
                p.nombre = col[7];
                p.stock = std::stoi(col[9]);

                listaInventario.push_back(p);
            } catch (...) { continue; }
        }
    }
    archivo.close();
}

// guardar productos.csv
void MainWindow::guardarInventario() {
    std::ofstream archivo("productos.csv");
    if (archivo.is_open()) {
        for (const auto &p : listaInventario) {
            // Guardar formato compatible
            archivo << p.id << "," << p.costo << ",0,0,0," << p.costo * 2 << ",Bs0," << p.nombre << ",extra," << p.stock << "\n";
        }
        archivo.close();
    }
}

// cargar ventas.csv
void MainWindow::cargarHistorialVentas() {
    historialVentas.clear();
    std::ifstream archivo("ventas.csv");

    // Si no existe el archivo, no pasa nada
    if (!archivo.is_open()) return;

    std::string linea;
    while (std::getline(archivo, linea)) {
        std::stringstream ss(linea);
        std::string token;
        std::vector<std::string> col;

        // Separamos por comas
        while(std::getline(ss, token, ',')) col.push_back(token);

        // Si la línea tiene los 4 datos necesarios
        if (col.size() >= 4) {
            VentaLog log;
            log.fecha = QString::fromStdString(col[0]);
            log.producto = QString::fromStdString(col[1]);
            log.cantidad = std::stoi(col[2]);
            log.totalPagado = std::stof(col[3]);
            historialVentas.push_back(log);
        }
    }
    archivo.close();
}

// guardar ventas.csv
void MainWindow::guardarHistorialVentas() {
    std::ofstream archivo("ventas.csv"); // Se sobrescribe para actualizar todo
    if (archivo.is_open()) {
        for (const auto &v : historialVentas) {
            archivo << v.fecha.toStdString() << ","
                    << v.producto.toStdString() << ","
                    << v.cantidad << ","
                    << v.totalPagado << "\n";
        }
        archivo.close();
    }
}

// --- Inventario ---
void MainWindow::mostrarInventarioCompleto() {
    if (!ui->tablaReportes) return;

    // Bloqueo
    ui->tablaReportes->blockSignals(true);

    ui->tablaReportes->setRowCount(0);

    // inventario
    ui->tablaReportes->setColumnCount(8);
    QStringList headers;
    headers << "ID" << "Producto" << "Costo" << "+15%" << "+30%" << "+50%" << "Precio Venta" << "Stock";
    ui->tablaReportes->setHorizontalHeaderLabels(headers);

    for(int i=0; i < listaInventario.size(); i++) {
        ui->tablaReportes->insertRow(i);
        ProductoItem p = listaInventario[i];

        // ID (No Editable)
        QTableWidgetItem* idItem = new QTableWidgetItem(QString::number(p.id));
        idItem->setFlags(idItem->flags() ^ Qt::ItemIsEditable); // Bloquear edición de ID para no romper base de datos
        ui->tablaReportes->setItem(i, 0, idItem);

        // nombre y costo(editable)
        ui->tablaReportes->setItem(i, 1, new QTableWidgetItem(QString::fromStdString(p.nombre)));
        ui->tablaReportes->setItem(i, 2, new QTableWidgetItem("$ " + QString::number(p.costo, 'f', 2)));

        float p15 = p.costo * 1.15;
        float p30 = p.costo * 1.30;
        float p50 = p.costo * 1.50;
        float pVenta = p.costo * 2;

        // Porcentajes (No editables)
        QTableWidgetItem* i15 = new QTableWidgetItem("$ " + QString::number(p15, 'f', 2));
        i15->setFlags(i15->flags() ^ Qt::ItemIsEditable);
        ui->tablaReportes->setItem(i, 3, i15);

        QTableWidgetItem* i30 = new QTableWidgetItem("$ " + QString::number(p30, 'f', 2));
        i30->setFlags(i30->flags() ^ Qt::ItemIsEditable);
        ui->tablaReportes->setItem(i, 4, i30);

        QTableWidgetItem* i50 = new QTableWidgetItem("$ " + QString::number(p50, 'f', 2));
        i50->setFlags(i50->flags() ^ Qt::ItemIsEditable);
        ui->tablaReportes->setItem(i, 5, i50);

        float precioBs = pVenta * tasaDolar;
        QString textoPrecio = "$" + QString::number(pVenta, 'f', 2) +
                              "/Bs" + QString::number(precioBs, 'f', 2);

        ui->tablaReportes->setItem(i, 6, new QTableWidgetItem(textoPrecio));

        // Stock(editable)
        ui->tablaReportes->setItem(i, 7, new QTableWidgetItem(QString::number(p.stock)));
    }

    // Ajustar columnas
    ui->tablaReportes->resizeColumnsToContents();
    // bloqueo
    ui->tablaReportes->blockSignals(false);
}
