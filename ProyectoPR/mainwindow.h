#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow> //Principal
#include <vector>   // Para las listas de datos
#include <string>   // Para texto
#include <QDateTime> // Para guardar la fecha de las ventas
#include <QTableWidgetItem> // manejo de tabla

// ==========================================
// 1. ESTRUCTURAS DE DATOS (MODELOS)
// ==========================================

// Estructura del Producto (Espejo de tu Excel - 10 Columnas)
struct ProductoItem {
    int id;
    float costo;
    float costo15;
    float venta30;
    float venta50;
    float precioVenta;
    float precioBsExcel;
    std::string nombre;
    std::string extra;
    int stock;
};

// Estructura para el Historial de Ventas
struct VentaLog {
    QString fecha;
    QString producto;
    int cantidad;
    float totalPagado;
};

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:


    // ==========================================
    // 2. Botones
    // ==========================================

    // --- PESTAÑA PRODUCTOS (Agregar) ---
    void on_btnGuardarNuevo_clicked();

    // --- PESTAÑA PRODUCTOS (Eliminar) ---
    void on_btnBuscarParaEliminar_clicked();
    void on_btnEliminarFinal_clicked();
    void on_btnCancelarEliminar_clicked();

    // --- PESTAÑA PRODUCTOS (Ver) ---
    void on_btnBuscarVer_clicked();
    void on_btnLimpiarVer_clicked();

    // --- PESTAÑA VENTAS---
    void on_btnBuscarVenta_clicked();
    void on_btnFacturar_clicked();

    // --- PESTAÑA REPORTES ---
    void on_btnTabProductos_clicked();
    void on_btnTabVentas_clicked();
    void on_tablaReportes_itemChanged(QTableWidgetItem *item);

private:
    Ui::MainWindow *ui;

    // ==========================================
    // 3. VARIABLES Y FUNCIONES PRIVADAS
    // ==========================================

    // Memoria
    std::vector<ProductoItem> listaInventario; //inventario
    std::vector<VentaLog> historialVentas;     //historial ventas

    // Finanzas
    float totalVentaActual; // Acumulador carrito
    float tasaDolar;        // Tasa del día

    // Heramientas
    void cargarInventario();
    void guardarInventario();
    void cargarHistorialVentas();
    void guardarHistorialVentas();
    void mostrarInventarioCompleto();
    void activarModoTrabajo();
    void estilizarBotonesLaterales();
    void estilizarBotonesPrincipales();
};

#endif // MAINWINDOW_H

