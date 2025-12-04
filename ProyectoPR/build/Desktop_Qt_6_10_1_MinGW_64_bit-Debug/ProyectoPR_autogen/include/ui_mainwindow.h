/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_6;
    QWidget *contenedorInicio;
    QVBoxLayout *verticalLayout_2;
    QLabel *label;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *btnMenuProductos;
    QPushButton *btnMenuVentas;
    QPushButton *btnMenuReportes;
    QStackedWidget *StackPrincipal;
    QWidget *Page_Productos;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout_4;
    QPushButton *btnOpcionAgregar;
    QPushButton *btnOpcionEliminar;
    QPushButton *btnOpcionVer;
    QStackedWidget *stackSubMenuProductos;
    QWidget *agregar;
    QVBoxLayout *verticalLayout_8;
    QWidget *verticalWidget;
    QVBoxLayout *verticalLayout_9;
    QLabel *Title_2;
    QWidget *entrada;
    QVBoxLayout *verticalLayout_3;
    QSplitter *splitter;
    QLabel *label_6;
    QLineEdit *txtAgregarCodigo;
    QSplitter *splitter_2;
    QLabel *label_5;
    QLineEdit *txtAgregarNombre;
    QSplitter *splitter_3;
    QLabel *label_4;
    QLineEdit *txtAgregarPrecio;
    QSplitter *splitter_4;
    QLabel *label_7;
    QLineEdit *txtAgregarStock;
    QPushButton *btnGuardarNuevo;
    QWidget *eliminar;
    QVBoxLayout *verticalLayout_10;
    QWidget *verticalWidget2;
    QVBoxLayout *verticalLayout_11;
    QLabel *Title;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_8;
    QLineEdit *txtEliminarID;
    QPushButton *btnBuscarParaEliminar;
    QTableWidget *tablaVistaPrevia;
    QWidget *widget1;
    QHBoxLayout *horizontalLayout_7;
    QPushButton *btnCancelarEliminar;
    QPushButton *btnEliminarFinal;
    QWidget *ver;
    QVBoxLayout *verticalLayout_12;
    QWidget *widget2;
    QVBoxLayout *verticalLayout_7;
    QLabel *Title_3;
    QWidget *widget3;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_9;
    QLineEdit *txtVerCodigo;
    QPushButton *btnBuscarVer;
    QPushButton *btnLimpiarVer;
    QTableWidget *tablaHistorial;
    QWidget *Page_Ventas;
    QVBoxLayout *verticalLayout_5;
    QWidget *frameVentas;
    QVBoxLayout *verticalLayout_14;
    QWidget *verticalWidget1;
    QVBoxLayout *verticalLayout_13;
    QWidget *widget4;
    QHBoxLayout *horizontalLayout_3;
    QLabel *Title_4;
    QRadioButton *radioCodigo;
    QRadioButton *radioNombre;
    QWidget *widget5;
    QHBoxLayout *horizontalLayout_4;
    QLineEdit *txtBuscarVenta;
    QPushButton *btnBuscarVenta;
    QWidget *widget6;
    QHBoxLayout *horizontalLayout_5;
    QTableWidget *tablaVentas;
    QPushButton *btnFacturar;
    QWidget *Page_Reporte;
    QVBoxLayout *verticalLayout_15;
    QWidget *frameReportes;
    QVBoxLayout *verticalLayout_16;
    QWidget *verticalWidget3;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_9;
    QPushButton *btnTabProductos;
    QPushButton *btnTabVentas;
    QTableWidget *tablaReportes;
    QPushButton *btnSalir;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(844, 1018);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout_6 = new QVBoxLayout(centralwidget);
        verticalLayout_6->setObjectName("verticalLayout_6");
        contenedorInicio = new QWidget(centralwidget);
        contenedorInicio->setObjectName("contenedorInicio");
        verticalLayout_2 = new QVBoxLayout(contenedorInicio);
        verticalLayout_2->setObjectName("verticalLayout_2");
        label = new QLabel(contenedorInicio);
        label->setObjectName("label");
        label->setMinimumSize(QSize(450, 450));
        label->setMaximumSize(QSize(33, 92));
        label->setStyleSheet(QString::fromUtf8("Image: url(:/Logo/ParaisoLogo.svg)"));

        verticalLayout_2->addWidget(label, 0, Qt::AlignmentFlag::AlignVCenter);


        verticalLayout_6->addWidget(contenedorInicio, 0, Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        btnMenuProductos = new QPushButton(centralwidget);
        btnMenuProductos->setObjectName("btnMenuProductos");
        btnMenuProductos->setMinimumSize(QSize(120, 100));
        QFont font;
        font.setFamilies({QString::fromUtf8("SansSerif")});
        font.setPointSize(18);
        font.setBold(true);
        btnMenuProductos->setFont(font);
        btnMenuProductos->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_2->addWidget(btnMenuProductos);

        btnMenuVentas = new QPushButton(centralwidget);
        btnMenuVentas->setObjectName("btnMenuVentas");
        btnMenuVentas->setMinimumSize(QSize(120, 100));
        btnMenuVentas->setFont(font);
        btnMenuVentas->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_2->addWidget(btnMenuVentas);

        btnMenuReportes = new QPushButton(centralwidget);
        btnMenuReportes->setObjectName("btnMenuReportes");
        btnMenuReportes->setMinimumSize(QSize(120, 100));
        btnMenuReportes->setFont(font);
        btnMenuReportes->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_2->addWidget(btnMenuReportes);


        verticalLayout_6->addLayout(horizontalLayout_2);

        StackPrincipal = new QStackedWidget(centralwidget);
        StackPrincipal->setObjectName("StackPrincipal");
        StackPrincipal->setMinimumSize(QSize(826, 0));
        StackPrincipal->setMaximumSize(QSize(826, 412));
        StackPrincipal->setStyleSheet(QString::fromUtf8(""));
        Page_Productos = new QWidget();
        Page_Productos->setObjectName("Page_Productos");
        horizontalLayout = new QHBoxLayout(Page_Productos);
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        btnOpcionAgregar = new QPushButton(Page_Productos);
        btnOpcionAgregar->setObjectName("btnOpcionAgregar");
        btnOpcionAgregar->setMaximumSize(QSize(201, 111));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("SansSerif")});
        font1.setPointSize(14);
        font1.setBold(true);
        btnOpcionAgregar->setFont(font1);
        btnOpcionAgregar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"        background-color: #E0E0E0;\n"
"    	color: black;\n"
"        border: 1px bold black;\n"
"        border-radius: 10px;\n"
"		padding:30px;\n"
"        }\n"
"QPushButton:hover {\n"
"        background-color: rgba(107,218,59,0.5);\n"
"        border-left: 5px solid #6BDA3B;\n"
"        font-weight: bold;\n"
"        }\n"
"QPushButton:checked:hover {\n"
"    background-color: #6BDA3B; \n"
"    color: white;\n"
"	padding-left: 22px;\n"
"}"));

        verticalLayout_4->addWidget(btnOpcionAgregar);

        btnOpcionEliminar = new QPushButton(Page_Productos);
        btnOpcionEliminar->setObjectName("btnOpcionEliminar");
        btnOpcionEliminar->setMaximumSize(QSize(201, 111));
        btnOpcionEliminar->setFont(font1);
        btnOpcionEliminar->setStyleSheet(QString::fromUtf8(""));

        verticalLayout_4->addWidget(btnOpcionEliminar);

        btnOpcionVer = new QPushButton(Page_Productos);
        btnOpcionVer->setObjectName("btnOpcionVer");
        btnOpcionVer->setMaximumSize(QSize(201, 111));
        btnOpcionVer->setFont(font1);
        btnOpcionVer->setStyleSheet(QString::fromUtf8(""));

        verticalLayout_4->addWidget(btnOpcionVer);


        horizontalLayout->addLayout(verticalLayout_4);

        stackSubMenuProductos = new QStackedWidget(Page_Productos);
        stackSubMenuProductos->setObjectName("stackSubMenuProductos");
        stackSubMenuProductos->setMinimumSize(QSize(600, 0));
        stackSubMenuProductos->setStyleSheet(QString::fromUtf8("background: #A9DBFF;\n"
"border: 1px solid black;\n"
"border-radius: 10px;\n"
""));
        agregar = new QWidget();
        agregar->setObjectName("agregar");
        verticalLayout_8 = new QVBoxLayout(agregar);
        verticalLayout_8->setObjectName("verticalLayout_8");
        verticalWidget = new QWidget(agregar);
        verticalWidget->setObjectName("verticalWidget");
        verticalWidget->setStyleSheet(QString::fromUtf8("border:none;"));
        verticalLayout_9 = new QVBoxLayout(verticalWidget);
        verticalLayout_9->setObjectName("verticalLayout_9");
        Title_2 = new QLabel(verticalWidget);
        Title_2->setObjectName("Title_2");
        Title_2->setMaximumSize(QSize(16777215, 100));
        Title_2->setBaseSize(QSize(0, 0));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("SansSerif")});
        font2.setPointSize(24);
        font2.setBold(true);
        Title_2->setFont(font2);
        Title_2->setStyleSheet(QString::fromUtf8("QLabel{\n"
"	border: none;\n"
"	text-align: center;\n"
"}"));

        verticalLayout_9->addWidget(Title_2, 0, Qt::AlignmentFlag::AlignHCenter);

        entrada = new QWidget(verticalWidget);
        entrada->setObjectName("entrada");
        verticalLayout_3 = new QVBoxLayout(entrada);
        verticalLayout_3->setObjectName("verticalLayout_3");
        splitter = new QSplitter(entrada);
        splitter->setObjectName("splitter");
        splitter->setStyleSheet(QString::fromUtf8("border:none;"));
        splitter->setOrientation(Qt::Orientation::Horizontal);
        label_6 = new QLabel(splitter);
        label_6->setObjectName("label_6");
        label_6->setEnabled(true);
        QFont font3;
        font3.setFamilies({QString::fromUtf8("SansSerif")});
        font3.setPointSize(12);
        font3.setBold(true);
        label_6->setFont(font3);
        label_6->setAcceptDrops(false);
        label_6->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    border: none;\n"
"	background-color: transparent;\n"
"	font-weight: bold;\n"
"}"));
        splitter->addWidget(label_6);
        txtAgregarCodigo = new QLineEdit(splitter);
        txtAgregarCodigo->setObjectName("txtAgregarCodigo");
        txtAgregarCodigo->setMinimumSize(QSize(450, 0));
        txtAgregarCodigo->setFont(font3);
        txtAgregarCodigo->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-bottom: 2px solid #45B1FF;\n"
"	border-top: 1px solid #45B1FF;\n"
"	border-left: 1px solid #45B1FF;\n"
"	border-right: 1px solid #45B1FF;\n"
"    background-color: white;\n"
"    padding-left: 5px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-bottom: 3px solid #0056b3;\n"
"}\n"
""));
        splitter->addWidget(txtAgregarCodigo);

        verticalLayout_3->addWidget(splitter, 0, Qt::AlignmentFlag::AlignHCenter);

        splitter_2 = new QSplitter(entrada);
        splitter_2->setObjectName("splitter_2");
        splitter_2->setMinimumSize(QSize(100, 0));
        splitter_2->setStyleSheet(QString::fromUtf8("border:none;"));
        splitter_2->setOrientation(Qt::Orientation::Horizontal);
        label_5 = new QLabel(splitter_2);
        label_5->setObjectName("label_5");
        label_5->setEnabled(true);
        label_5->setFont(font3);
        label_5->setAcceptDrops(false);
        label_5->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    border: none;\n"
"	background-color: transparent;\n"
"	font-weight: bold;\n"
"}"));
        splitter_2->addWidget(label_5);
        txtAgregarNombre = new QLineEdit(splitter_2);
        txtAgregarNombre->setObjectName("txtAgregarNombre");
        txtAgregarNombre->setMinimumSize(QSize(450, 0));
        txtAgregarNombre->setFont(font3);
        txtAgregarNombre->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-bottom: 2px solid #45B1FF;\n"
"	border-top: 1px solid #45B1FF;\n"
"	border-left: 1px solid #45B1FF;\n"
"	border-right: 1px solid #45B1FF;\n"
"    background-color: white;\n"
"    padding-left: 5px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-bottom: 3px solid #0056b3;\n"
"}"));
        splitter_2->addWidget(txtAgregarNombre);

        verticalLayout_3->addWidget(splitter_2, 0, Qt::AlignmentFlag::AlignHCenter);

        splitter_3 = new QSplitter(entrada);
        splitter_3->setObjectName("splitter_3");
        splitter_3->setStyleSheet(QString::fromUtf8("border:none;"));
        splitter_3->setOrientation(Qt::Orientation::Horizontal);
        label_4 = new QLabel(splitter_3);
        label_4->setObjectName("label_4");
        label_4->setEnabled(true);
        label_4->setFont(font3);
        label_4->setAcceptDrops(false);
        label_4->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    border: none;\n"
"	background-color: transparent;\n"
"	font-weight: bold;\n"
"}"));
        splitter_3->addWidget(label_4);
        txtAgregarPrecio = new QLineEdit(splitter_3);
        txtAgregarPrecio->setObjectName("txtAgregarPrecio");
        txtAgregarPrecio->setMinimumSize(QSize(450, 0));
        txtAgregarPrecio->setFont(font3);
        txtAgregarPrecio->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-bottom: 2px solid #45B1FF;\n"
"	border-top: 1px solid #45B1FF;\n"
"	border-left: 1px solid #45B1FF;\n"
"	border-right: 1px solid #45B1FF;\n"
"    background-color: white;\n"
"    padding-left: 5px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-bottom: 3px solid #0056b3;\n"
"}"));
        splitter_3->addWidget(txtAgregarPrecio);

        verticalLayout_3->addWidget(splitter_3, 0, Qt::AlignmentFlag::AlignHCenter);

        splitter_4 = new QSplitter(entrada);
        splitter_4->setObjectName("splitter_4");
        splitter_4->setStyleSheet(QString::fromUtf8("border:none;"));
        splitter_4->setOrientation(Qt::Orientation::Horizontal);
        label_7 = new QLabel(splitter_4);
        label_7->setObjectName("label_7");
        label_7->setEnabled(true);
        label_7->setFont(font3);
        label_7->setAcceptDrops(false);
        label_7->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    border: none;\n"
"	background-color: transparent;\n"
"	font-weight: bold;\n"
"}"));
        splitter_4->addWidget(label_7);
        txtAgregarStock = new QLineEdit(splitter_4);
        txtAgregarStock->setObjectName("txtAgregarStock");
        txtAgregarStock->setMinimumSize(QSize(450, 0));
        txtAgregarStock->setFont(font3);
        txtAgregarStock->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-bottom: 2px solid #45B1FF;\n"
"	border-top: 1px solid #45B1FF;\n"
"	border-left: 1px solid #45B1FF;\n"
"	border-right: 1px solid #45B1FF;\n"
"    background-color: white;\n"
"    padding-left: 5px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-bottom: 3px solid #0056b3;\n"
"}"));
        splitter_4->addWidget(txtAgregarStock);

        verticalLayout_3->addWidget(splitter_4, 0, Qt::AlignmentFlag::AlignHCenter);


        verticalLayout_9->addWidget(entrada, 0, Qt::AlignmentFlag::AlignHCenter);

        btnGuardarNuevo = new QPushButton(verticalWidget);
        btnGuardarNuevo->setObjectName("btnGuardarNuevo");
        QFont font4;
        font4.setBold(true);
        btnGuardarNuevo->setFont(font4);
        btnGuardarNuevo->setMouseTracking(true);
        btnGuardarNuevo->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #6BDA3B;\n"
"    color: #FFFFFF; \n"
"    border-radius: 20px; \n"
"    border: none;\n"
"    \n"
"    padding: 8px 18px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #7BE04E;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5AC22D;\n"
"    padding-top: 10px; \n"
"    padding-left: 20px;\n"
"}"));

        verticalLayout_9->addWidget(btnGuardarNuevo, 0, Qt::AlignmentFlag::AlignHCenter);


        verticalLayout_8->addWidget(verticalWidget, 0, Qt::AlignmentFlag::AlignHCenter);

        stackSubMenuProductos->addWidget(agregar);
        eliminar = new QWidget();
        eliminar->setObjectName("eliminar");
        verticalLayout_10 = new QVBoxLayout(eliminar);
        verticalLayout_10->setObjectName("verticalLayout_10");
        verticalWidget2 = new QWidget(eliminar);
        verticalWidget2->setObjectName("verticalWidget2");
        verticalWidget2->setStyleSheet(QString::fromUtf8("border:none;"));
        verticalLayout_11 = new QVBoxLayout(verticalWidget2);
        verticalLayout_11->setObjectName("verticalLayout_11");
        Title = new QLabel(verticalWidget2);
        Title->setObjectName("Title");
        Title->setFont(font2);
        Title->setStyleSheet(QString::fromUtf8("QLabel{\n"
"	border: none;\n"
"	text-align: center;\n"
"}"));

        verticalLayout_11->addWidget(Title, 0, Qt::AlignmentFlag::AlignHCenter);

        widget = new QWidget(verticalWidget2);
        widget->setObjectName("widget");
        horizontalLayout_6 = new QHBoxLayout(widget);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        label_8 = new QLabel(widget);
        label_8->setObjectName("label_8");
        label_8->setEnabled(true);
        label_8->setFont(font3);
        label_8->setAcceptDrops(false);
        label_8->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    border: none;\n"
"	background-color: transparent;\n"
"	font-weight: bold;\n"
"}"));

        horizontalLayout_6->addWidget(label_8);

        txtEliminarID = new QLineEdit(widget);
        txtEliminarID->setObjectName("txtEliminarID");
        txtEliminarID->setFont(font3);
        txtEliminarID->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-bottom: 2px solid #45B1FF;\n"
"	border-top: 1px solid #45B1FF;\n"
"	border-left: 1px solid #45B1FF;\n"
"	border-right: 1px solid #45B1FF;\n"
"    background-color: white;\n"
"    padding-left: 5px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-bottom: 3px solid #0056b3;\n"
"}"));

        horizontalLayout_6->addWidget(txtEliminarID, 0, Qt::AlignmentFlag::AlignHCenter);

        btnBuscarParaEliminar = new QPushButton(widget);
        btnBuscarParaEliminar->setObjectName("btnBuscarParaEliminar");
        btnBuscarParaEliminar->setFont(font4);
        btnBuscarParaEliminar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #6BDA3B;\n"
"    color: #FFFFFF; \n"
"    border-radius: 25px; \n"
"    border: none;\n"
"    \n"
"    padding: 8px 18px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #7BE04E;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5AC22D;\n"
"    padding-top: 10px; \n"
"    padding-left: 20px;\n"
"}"));

        horizontalLayout_6->addWidget(btnBuscarParaEliminar);


        verticalLayout_11->addWidget(widget, 0, Qt::AlignmentFlag::AlignHCenter);

        tablaVistaPrevia = new QTableWidget(verticalWidget2);
        tablaVistaPrevia->setObjectName("tablaVistaPrevia");
        tablaVistaPrevia->setMinimumSize(QSize(120, 100));
        tablaVistaPrevia->setStyleSheet(QString::fromUtf8("QTableWidget {\n"
"    background-color: #FFFFFF;\n"
"    alternate-background-color: #F4F4F4;\n"
"    gridline-color: #CCCCCC;\n"
"    color: #333333;\n"
"	padding:2px;\n"
"    border: 2px solid #45B1FF;\n"
"    border-radius: 10px;\n"
"}\n"
"\n"
"\n"
"QHeaderView::section {\n"
"	border-radius: 5px;\n"
"    background-color: white;\n"
"    color: black;\n"
"    font-size: 12px;\n"
"    font-weight: bold;\n"
"    border: 2px solid #45B1FF;\n"
"    text-align: center;\n"
"}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #2D9CDB; \n"
"    color: white;\n"
"}\n"
""));
        tablaVistaPrevia->horizontalHeader()->setCascadingSectionResizes(true);
        tablaVistaPrevia->horizontalHeader()->setMinimumSectionSize(150);
        tablaVistaPrevia->horizontalHeader()->setDefaultSectionSize(150);
        tablaVistaPrevia->horizontalHeader()->setHighlightSections(false);
        tablaVistaPrevia->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_11->addWidget(tablaVistaPrevia);

        widget1 = new QWidget(verticalWidget2);
        widget1->setObjectName("widget1");
        horizontalLayout_7 = new QHBoxLayout(widget1);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        btnCancelarEliminar = new QPushButton(widget1);
        btnCancelarEliminar->setObjectName("btnCancelarEliminar");
        QFont font5;
        font5.setPointSize(12);
        font5.setBold(true);
        btnCancelarEliminar->setFont(font5);
        btnCancelarEliminar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #E0E0E0;\n"
"    color: black; \n"
"    border-radius: 20px; \n"
"    border: 1px solid;\n"
"    padding: 8px 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #FF8181;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    padding-top: 10px; \n"
"    padding-left: 20px;\n"
"}"));

        horizontalLayout_7->addWidget(btnCancelarEliminar);

        btnEliminarFinal = new QPushButton(widget1);
        btnEliminarFinal->setObjectName("btnEliminarFinal");
        btnEliminarFinal->setFont(font4);
        btnEliminarFinal->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #6BDA3B;\n"
"    color: #FFFFFF; \n"
"    border-radius: 25px; \n"
"    border: none;\n"
"    \n"
"    padding: 8px 18px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #7BE04E;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5AC22D;\n"
"    padding-top: 10px; \n"
"    padding-left: 20px;\n"
"}"));

        horizontalLayout_7->addWidget(btnEliminarFinal);


        verticalLayout_11->addWidget(widget1, 0, Qt::AlignmentFlag::AlignHCenter);


        verticalLayout_10->addWidget(verticalWidget2);

        stackSubMenuProductos->addWidget(eliminar);
        ver = new QWidget();
        ver->setObjectName("ver");
        ver->setStyleSheet(QString::fromUtf8("border:none;"));
        verticalLayout_12 = new QVBoxLayout(ver);
        verticalLayout_12->setObjectName("verticalLayout_12");
        widget2 = new QWidget(ver);
        widget2->setObjectName("widget2");
        verticalLayout_7 = new QVBoxLayout(widget2);
        verticalLayout_7->setObjectName("verticalLayout_7");
        Title_3 = new QLabel(widget2);
        Title_3->setObjectName("Title_3");
        Title_3->setFont(font2);
        Title_3->setStyleSheet(QString::fromUtf8("QLabel{\n"
"	border: none;\n"
"	text-align: center;\n"
"}"));

        verticalLayout_7->addWidget(Title_3, 0, Qt::AlignmentFlag::AlignHCenter);

        widget3 = new QWidget(widget2);
        widget3->setObjectName("widget3");
        horizontalLayout_8 = new QHBoxLayout(widget3);
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        label_9 = new QLabel(widget3);
        label_9->setObjectName("label_9");
        label_9->setEnabled(true);
        label_9->setFont(font3);
        label_9->setAcceptDrops(false);
        label_9->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    border: none;\n"
"	background-color: transparent;\n"
"	font-weight: bold;\n"
"}"));

        horizontalLayout_8->addWidget(label_9);

        txtVerCodigo = new QLineEdit(widget3);
        txtVerCodigo->setObjectName("txtVerCodigo");
        txtVerCodigo->setFont(font3);
        txtVerCodigo->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-bottom: 2px solid #45B1FF;\n"
"	border-top: 1px solid #45B1FF;\n"
"	border-left: 1px solid #45B1FF;\n"
"	border-right: 1px solid #45B1FF;\n"
"    background-color: white;\n"
"    padding-left: 5px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-bottom: 3px solid #0056b3;\n"
"}\n"
""));

        horizontalLayout_8->addWidget(txtVerCodigo);

        btnBuscarVer = new QPushButton(widget3);
        btnBuscarVer->setObjectName("btnBuscarVer");
        btnBuscarVer->setFont(font4);
        btnBuscarVer->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #6BDA3B;\n"
"    color: #FFFFFF; \n"
"    border-radius: 25px; \n"
"    border: none;\n"
"    \n"
"    padding: 8px 18px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #7BE04E;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5AC22D;\n"
"    padding-top: 10px; \n"
"    padding-left: 20px;\n"
"}"));

        horizontalLayout_8->addWidget(btnBuscarVer);

        btnLimpiarVer = new QPushButton(widget3);
        btnLimpiarVer->setObjectName("btnLimpiarVer");
        btnLimpiarVer->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #E0E0E0;\n"
"    color: black; \n"
"    border-radius: 20px; \n"
"    border: 1px solid;\n"
"    padding: 8px 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #FF8181;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    padding-top: 10px; \n"
"    padding-left: 20px;\n"
"}"));

        horizontalLayout_8->addWidget(btnLimpiarVer);


        verticalLayout_7->addWidget(widget3, 0, Qt::AlignmentFlag::AlignHCenter);

        tablaHistorial = new QTableWidget(widget2);
        tablaHistorial->setObjectName("tablaHistorial");
        tablaHistorial->setStyleSheet(QString::fromUtf8("QTableWidget {\n"
"    background-color: #FFFFFF;\n"
"    alternate-background-color: #F4F4F4;\n"
"    gridline-color: #CCCCCC;\n"
"    color: #333333;\n"
"	padding:2px;\n"
"    border: 2px solid #45B1FF;\n"
"    border-radius: 10px;\n"
"}\n"
"\n"
"\n"
"QHeaderView::section {\n"
"	border-radius: 5px;\n"
"    background-color: white;\n"
"    color: black;\n"
"    font-size: 12px;\n"
"    font-weight: bold;\n"
"    border: 2px solid #45B1FF;\n"
"    text-align: center;\n"
"}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #2D9CDB; \n"
"    color: white;\n"
"}\n"
""));
        tablaHistorial->setGridStyle(Qt::PenStyle::NoPen);
        tablaHistorial->horizontalHeader()->setVisible(true);
        tablaHistorial->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_7->addWidget(tablaHistorial);


        verticalLayout_12->addWidget(widget2);

        stackSubMenuProductos->addWidget(ver);

        horizontalLayout->addWidget(stackSubMenuProductos, 0, Qt::AlignmentFlag::AlignHCenter);

        StackPrincipal->addWidget(Page_Productos);
        Page_Ventas = new QWidget();
        Page_Ventas->setObjectName("Page_Ventas");
        verticalLayout_5 = new QVBoxLayout(Page_Ventas);
        verticalLayout_5->setObjectName("verticalLayout_5");
        frameVentas = new QWidget(Page_Ventas);
        frameVentas->setObjectName("frameVentas");
        frameVentas->setStyleSheet(QString::fromUtf8("background: #A9DBFF;\n"
"border: 1px solid black;\n"
"border-radius: 10px;"));
        verticalLayout_14 = new QVBoxLayout(frameVentas);
        verticalLayout_14->setObjectName("verticalLayout_14");
        verticalWidget1 = new QWidget(frameVentas);
        verticalWidget1->setObjectName("verticalWidget1");
        verticalWidget1->setStyleSheet(QString::fromUtf8("border:none;"));
        verticalLayout_13 = new QVBoxLayout(verticalWidget1);
        verticalLayout_13->setObjectName("verticalLayout_13");
        widget4 = new QWidget(verticalWidget1);
        widget4->setObjectName("widget4");
        horizontalLayout_3 = new QHBoxLayout(widget4);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        Title_4 = new QLabel(widget4);
        Title_4->setObjectName("Title_4");
        Title_4->setFont(font2);
        Title_4->setStyleSheet(QString::fromUtf8("QLabel{\n"
"	border: none;\n"
"	text-align: center;\n"
"}"));

        horizontalLayout_3->addWidget(Title_4, 0, Qt::AlignmentFlag::AlignVCenter);

        radioCodigo = new QRadioButton(widget4);
        radioCodigo->setObjectName("radioCodigo");
        radioCodigo->setStyleSheet(QString::fromUtf8("QRadioButton {\n"
"    color: black;\n"
"    border: none;\n"
"    border-radius: 10px; \n"
"	font-size: 14px;\n"
"	font-weight: bold;\n"
"}\n"
"\n"
"QRadioButton::indicator:checked {\n"
"    background-color: white;\n"
"    border: 2px solid #2D7DD2; \n"
"}"));
        radioCodigo->setChecked(true);

        horizontalLayout_3->addWidget(radioCodigo);

        radioNombre = new QRadioButton(widget4);
        radioNombre->setObjectName("radioNombre");
        radioNombre->setStyleSheet(QString::fromUtf8("QRadioButton {\n"
"    color: black;\n"
"    border: none;\n"
"    border-radius: 10px; \n"
"	font-size: 14px;\n"
"	font-weight: bold;\n"
"}\n"
"\n"
"QRadioButton::indicator:checked {\n"
"    background-color: white;\n"
"    border: 2px solid #2D7DD2; \n"
"}"));

        horizontalLayout_3->addWidget(radioNombre);


        verticalLayout_13->addWidget(widget4, 0, Qt::AlignmentFlag::AlignHCenter);

        widget5 = new QWidget(verticalWidget1);
        widget5->setObjectName("widget5");
        horizontalLayout_4 = new QHBoxLayout(widget5);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        txtBuscarVenta = new QLineEdit(widget5);
        txtBuscarVenta->setObjectName("txtBuscarVenta");
        txtBuscarVenta->setFont(font3);
        txtBuscarVenta->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-bottom: 2px solid #45B1FF;\n"
"	border-top: 1px solid #45B1FF;\n"
"	border-left: 1px solid #45B1FF;\n"
"	border-right: 1px solid #45B1FF;\n"
"    background-color: white;\n"
"    padding-left: 5px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border-bottom: 3px solid #0056b3;\n"
"}\n"
""));

        horizontalLayout_4->addWidget(txtBuscarVenta);

        btnBuscarVenta = new QPushButton(widget5);
        btnBuscarVenta->setObjectName("btnBuscarVenta");
        btnBuscarVenta->setFont(font4);
        btnBuscarVenta->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #6BDA3B;\n"
"    color: #FFFFFF; \n"
"    border-radius: 25px; \n"
"    border: none;   \n"
"    padding: 1px 10px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #7BE04E;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5AC22D;\n"
"    padding-top: 10px; \n"
"    padding-left: 20px;\n"
"}"));

        horizontalLayout_4->addWidget(btnBuscarVenta, 0, Qt::AlignmentFlag::AlignRight);


        verticalLayout_13->addWidget(widget5, 0, Qt::AlignmentFlag::AlignHCenter);

        widget6 = new QWidget(verticalWidget1);
        widget6->setObjectName("widget6");
        horizontalLayout_5 = new QHBoxLayout(widget6);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        tablaVentas = new QTableWidget(widget6);
        tablaVentas->setObjectName("tablaVentas");
        tablaVentas->setMaximumSize(QSize(654, 16777215));
        tablaVentas->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        tablaVentas->setStyleSheet(QString::fromUtf8("QTableWidget {\n"
"    background-color: #FFFFFF;\n"
"    alternate-background-color: #F4F4F4;\n"
"    gridline-color: #CCCCCC;\n"
"    color: #333333;\n"
"	padding:2px;\n"
"    border: 2px solid #45B1FF;\n"
"    border-radius: 10px;\n"
"}\n"
"\n"
"\n"
"QHeaderView::section {\n"
"	border-radius: 5px;\n"
"    background-color: white;\n"
"    color: black;\n"
"    font-size: 12px;\n"
"    font-weight: bold;\n"
"    border: 2px solid #45B1FF;\n"
"    text-align: center;\n"
"}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #2D9CDB; \n"
"    color: white;\n"
"}\n"
""));
        tablaVentas->horizontalHeader()->setDefaultSectionSize(120);
        tablaVentas->horizontalHeader()->setStretchLastSection(true);

        horizontalLayout_5->addWidget(tablaVentas);

        btnFacturar = new QPushButton(widget6);
        btnFacturar->setObjectName("btnFacturar");
        btnFacturar->setFont(font4);
        btnFacturar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #6BDA3B;\n"
"    color: #FFFFFF; \n"
"    border-radius: 25px; \n"
"    border: none;   \n"
"    padding: 1px 10px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #7BE04E;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #5AC22D;\n"
"    padding-top: 10px; \n"
"    padding-left: 20px;\n"
"}"));

        horizontalLayout_5->addWidget(btnFacturar);


        verticalLayout_13->addWidget(widget6);


        verticalLayout_14->addWidget(verticalWidget1);


        verticalLayout_5->addWidget(frameVentas);

        StackPrincipal->addWidget(Page_Ventas);
        Page_Reporte = new QWidget();
        Page_Reporte->setObjectName("Page_Reporte");
        verticalLayout_15 = new QVBoxLayout(Page_Reporte);
        verticalLayout_15->setObjectName("verticalLayout_15");
        frameReportes = new QWidget(Page_Reporte);
        frameReportes->setObjectName("frameReportes");
        frameReportes->setStyleSheet(QString::fromUtf8("QWidget {\n"
"	background: #A9DBFF;\n"
"	border: 1px solid black;\n"
"	border-radius: 10px;\n"
"}\n"
"\n"
"QPushButton {\n"
"    background-color: #D3D3D3;\n"
"    border: 1px solid;\n"
"    color: black;\n"
"    font-size: 14px;\n"
"    padding: 8px;\n"
"    border-top-left-radius: 10px;\n"
"    border-top-right-radius: 10px;\n"
"}\n"
"\n"
"QPushButton:checked {\n"
"    background-color: #7ED957;\n"
"    font-weight: bold;\n"
"    border: 1px solid #000;\n"
"}\n"
"\n"
"QTableWidget {\n"
"    background-color: white;\n"
"    border: 1px solid #000;\n"
"	border-radius: 15px;\n"
"}"));
        verticalLayout_16 = new QVBoxLayout(frameReportes);
        verticalLayout_16->setObjectName("verticalLayout_16");
        verticalWidget3 = new QWidget(frameReportes);
        verticalWidget3->setObjectName("verticalWidget3");
        verticalWidget3->setStyleSheet(QString::fromUtf8("border:none;"));
        verticalLayout = new QVBoxLayout(verticalWidget3);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        btnTabProductos = new QPushButton(verticalWidget3);
        btnTabProductos->setObjectName("btnTabProductos");
        btnTabProductos->setCheckable(true);
        btnTabProductos->setChecked(true);
        btnTabProductos->setAutoExclusive(true);

        horizontalLayout_9->addWidget(btnTabProductos);

        btnTabVentas = new QPushButton(verticalWidget3);
        btnTabVentas->setObjectName("btnTabVentas");
        btnTabVentas->setStyleSheet(QString::fromUtf8(""));
        btnTabVentas->setCheckable(true);
        btnTabVentas->setAutoExclusive(true);

        horizontalLayout_9->addWidget(btnTabVentas);


        verticalLayout->addLayout(horizontalLayout_9);

        tablaReportes = new QTableWidget(verticalWidget3);
        tablaReportes->setObjectName("tablaReportes");
        tablaReportes->setStyleSheet(QString::fromUtf8("QTableWidget {\n"
"    background-color: #FFFFFF;\n"
"    alternate-background-color: #F4F4F4;\n"
"    gridline-color: #CCCCCC;\n"
"    color: #333333;\n"
"	padding:2px;\n"
"    border: 2px solid #45B1FF;\n"
"    border-radius: 10px;\n"
"}\n"
"\n"
"\n"
"QHeaderView::section {\n"
"	border-radius: 5px;\n"
"    background-color: white;\n"
"    color: black;\n"
"    font-size: 12px;\n"
"    font-weight: bold;\n"
"    border: 2px solid #45B1FF;\n"
"    text-align: center;\n"
"}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #2D9CDB; \n"
"    color: white;\n"
"}\n"
""));

        verticalLayout->addWidget(tablaReportes);


        verticalLayout_16->addWidget(verticalWidget3);


        verticalLayout_15->addWidget(frameReportes);

        StackPrincipal->addWidget(Page_Reporte);

        verticalLayout_6->addWidget(StackPrincipal, 0, Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignVCenter);

        btnSalir = new QPushButton(centralwidget);
        btnSalir->setObjectName("btnSalir");

        verticalLayout_6->addWidget(btnSalir);

        MainWindow->setCentralWidget(centralwidget);
        QWidget::setTabOrder(btnMenuProductos, btnMenuVentas);
        QWidget::setTabOrder(btnMenuVentas, btnMenuReportes);
        QWidget::setTabOrder(btnMenuReportes, btnOpcionEliminar);
        QWidget::setTabOrder(btnOpcionEliminar, btnOpcionVer);

        retranslateUi(MainWindow);

        StackPrincipal->setCurrentIndex(2);
        stackSubMenuProductos->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
#if QT_CONFIG(tooltip)
        label->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><img src=\":/Logo/ParaisoLogo.svg\"/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        label->setText(QString());
#if QT_CONFIG(tooltip)
        btnMenuProductos->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">Productos</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        btnMenuProductos->setText(QCoreApplication::translate("MainWindow", "Productos", nullptr));
        btnMenuVentas->setText(QCoreApplication::translate("MainWindow", "Ventas", nullptr));
        btnMenuReportes->setText(QCoreApplication::translate("MainWindow", "Reporte", nullptr));
        btnOpcionAgregar->setText(QCoreApplication::translate("MainWindow", "Agregar", nullptr));
        btnOpcionEliminar->setText(QCoreApplication::translate("MainWindow", "Eliminar", nullptr));
        btnOpcionVer->setText(QCoreApplication::translate("MainWindow", "Ver", nullptr));
#if QT_CONFIG(tooltip)
        Title_2->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        Title_2->setText(QCoreApplication::translate("MainWindow", "Agregar Producto", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "C\303\263digo:", nullptr));
#if QT_CONFIG(tooltip)
        txtAgregarCodigo->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        txtAgregarCodigo->setText(QString());
        label_5->setText(QCoreApplication::translate("MainWindow", "Nombre:", nullptr));
#if QT_CONFIG(tooltip)
        txtAgregarNombre->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        txtAgregarNombre->setText(QString());
        label_4->setText(QCoreApplication::translate("MainWindow", "Precio:", nullptr));
#if QT_CONFIG(tooltip)
        txtAgregarPrecio->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        txtAgregarPrecio->setText(QString());
        label_7->setText(QCoreApplication::translate("MainWindow", "Stock:", nullptr));
#if QT_CONFIG(tooltip)
        txtAgregarStock->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        txtAgregarStock->setText(QString());
        btnGuardarNuevo->setText(QCoreApplication::translate("MainWindow", "Guardar", nullptr));
#if QT_CONFIG(tooltip)
        Title->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        Title->setText(QCoreApplication::translate("MainWindow", "Eliminar Producto", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "C\303\263digo:", nullptr));
#if QT_CONFIG(tooltip)
        txtEliminarID->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">C\303\263digo</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        txtEliminarID->setText(QString());
        btnBuscarParaEliminar->setText(QCoreApplication::translate("MainWindow", "Buscar", nullptr));
        btnCancelarEliminar->setText(QCoreApplication::translate("MainWindow", "Cancelar", nullptr));
        btnEliminarFinal->setText(QCoreApplication::translate("MainWindow", "Eliminar", nullptr));
#if QT_CONFIG(tooltip)
        Title_3->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        Title_3->setText(QCoreApplication::translate("MainWindow", "Buscar Producto", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "C\303\263digo:", nullptr));
#if QT_CONFIG(tooltip)
        txtVerCodigo->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        txtVerCodigo->setText(QString());
        btnBuscarVer->setText(QCoreApplication::translate("MainWindow", "Buscar", nullptr));
        btnLimpiarVer->setText(QCoreApplication::translate("MainWindow", "Limpiar", nullptr));
#if QT_CONFIG(tooltip)
        Title_4->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        Title_4->setText(QCoreApplication::translate("MainWindow", "Opciones de Venta", nullptr));
        radioCodigo->setText(QCoreApplication::translate("MainWindow", "Codigo", nullptr));
        radioNombre->setText(QCoreApplication::translate("MainWindow", "Nombre", nullptr));
#if QT_CONFIG(tooltip)
        txtBuscarVenta->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        txtBuscarVenta->setText(QString());
        btnBuscarVenta->setText(QCoreApplication::translate("MainWindow", "Buscar", nullptr));
        btnFacturar->setText(QCoreApplication::translate("MainWindow", "Generar Venta", nullptr));
        btnTabProductos->setText(QCoreApplication::translate("MainWindow", "Reportes de Productos", nullptr));
        btnTabVentas->setText(QCoreApplication::translate("MainWindow", "Reporte de Ventas", nullptr));
        btnSalir->setText(QCoreApplication::translate("MainWindow", "Salir", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
