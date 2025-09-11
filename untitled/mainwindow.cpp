#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QHBoxLayout>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    resize(900, 600);
    setWindowTitle("MainWindow");

    centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);

    // Tab Widget
    tabWidget = new QTabWidget(centralWidget);

    tabWidget->setStyleSheet(
                "selection-background-color: rgb(26, 95, 180);"
                "background-color: rgb(14, 44, 171);"
                "color: rgb(255, 255, 255);"


                );






    // ------------------ PAGE 1 ------------------
    layerSettingTab = new QWidget();
    QVBoxLayout *layerSettingTabLayout = new QVBoxLayout(layerSettingTab);

    // Top labels row
    QHBoxLayout *labelsLayout1 = new QHBoxLayout();
    lblId1 = new QLabel("Id");
    lblName1 = new QLabel("Name");
    lblDelete1 = new QLabel("Delete");
    lblHide1 = new QLabel("Hide");


    labelsLayout1->addWidget(lblId1);
    labelsLayout1->addWidget(lblName1);
    labelsLayout1->addWidget(lblDelete1);
    labelsLayout1->addWidget(lblHide1);


    layerSettingTabLayout->addLayout(labelsLayout1);

    QHBoxLayout *rowLayout1 = new QHBoxLayout();
    lblOne1 = new QLabel("1:");
    lbllayerSettingName1 = new QLabel("name of layer");

    checkBox1_1 = new QCheckBox();
    checkBox2_1 = new QCheckBox();

    checkBox1_1->setStyleSheet(R"(
                             QCheckBox::indicator {
                             width: 12px;               /* size of the square */
                             height: 12px;
                             border: 2px solid white;   /* border color */
                             background-color: rgb(255, 255, 255);  /* square background color */
                             }
                             QCheckBox::indicator:checked {
                             background-color: rgb(0, 0, 0);  /* color when checked */
                             }
                             )");
    checkBox2_1->setStyleSheet(R"(
                             QCheckBox::indicator {
                             width: 12px;               /* size of the square */
                             height: 12px;
                             border: 2px solid white;   /* border color */
                             background-color: rgb(255, 255, 255);  /* square background color */
                             }
                             QCheckBox::indicator:checked {
                             background-color: rgb(0, 0, 0);  /* color when checked */
                             }
                             )");

    comboColor1 = new QComboBox();
    comboColor1->addItems({"Color 1","Color 2","Color 3","Color 4"});

    comboreserve1 = new QComboBox();
    comboreserve1->addItems({"1","2","3","4","5","6","7","8","9","10"});


    rowLayout1->addWidget(lblOne1);
    rowLayout1->addWidget(lbllayerSettingName1);
    rowLayout1->addWidget(checkBox1_1);
    rowLayout1->addWidget(checkBox2_1);




    layerSettingTabLayout->addLayout(rowLayout1);








    btnAddLayer = new QPushButton("Add your Layer");
    btnSave1 = new QPushButton("Save");


//    // set mimimum size for buttons (like 131*41)
    btnAddLayer->setMinimumSize(131,41);
    btnSave1->setMinimumSize(131,41);


    layerSettingTabLayout->addStretch();
    layerSettingTabLayout->addWidget(btnAddLayer, 0, Qt::AlignRight);
    layerSettingTabLayout->addWidget(btnSave1, 0, Qt::AlignRight);

    tabWidget->addTab(layerSettingTab, "Layer Setting");

    // ------------------ TAB 2 ------------------
    polyLineTab = new QWidget();
    QVBoxLayout *polyLineTabLayout = new QVBoxLayout(polyLineTab);

    // Top labels row
    QHBoxLayout *labelsLayout = new QHBoxLayout();
    lblId = new QLabel("Id");
    lblName = new QLabel("Name");
    lblDelete = new QLabel("Delete");
    lblHide = new QLabel("Hide");
    lblColor = new QLabel("Color");
    lblSize = new QLabel("Size");
    lblFigure = new QLabel("Figure");
    lblOption1 = new QLabel("Option 1");

    labelsLayout->addWidget(lblId);
    labelsLayout->addWidget(lblName);
    labelsLayout->addWidget(lblDelete);
    labelsLayout->addWidget(lblHide);
    labelsLayout->addWidget(lblColor);
    labelsLayout->addWidget(lblSize);
    labelsLayout->addWidget(lblFigure);
    labelsLayout->addWidget(lblOption1);

    polyLineTabLayout->addLayout(labelsLayout);

    // Row with data (example row: "1: name of polyline ...")
    QHBoxLayout *rowLayout = new QHBoxLayout();
    lblOne = new QLabel("1:");
    lblPolylineName = new QLabel("name of polyline");

    checkBox1 = new QCheckBox();
    checkBox2 = new QCheckBox();

    checkBox1->setStyleSheet(R"(
                             QCheckBox::indicator {
                             width: 12px;               /* size of the square */
                             height: 12px;
                             border: 2px solid white;   /* border color */
                             background-color: rgb(255, 255, 255);  /* square background color */
                             }
                             QCheckBox::indicator:checked {
                             background-color: rgb(0, 0, 0);  /* color when checked */
                             }
                             )");
    checkBox2->setStyleSheet(R"(
                             QCheckBox::indicator {
                             width: 12px;               /* size of the square */
                             height: 12px;
                             border: 2px solid white;   /* border color */
                             background-color: rgb(255, 255, 255);  /* square background color */
                             }
                             QCheckBox::indicator:checked {
                             background-color: rgb(0, 0, 0);  /* color when checked */
                             }
                             )");

    comboDelete = new QComboBox();
    comboDelete->addItems({"1","2","3","4","5"});

    comboColor = new QComboBox();
    comboColor->addItems({"Color 1","Color 2","Color 3","Color 4"});

    comboSize = new QComboBox();
    comboSize->addItems({"1","2","3","4","5","6","7","8","9","10"});

    comboFigure = new QComboBox();
    comboFigure->addItems({"1","2","3","4","5"});

    rowLayout->addWidget(lblOne);
    rowLayout->addWidget(lblPolylineName);
    rowLayout->addWidget(checkBox1);
    rowLayout->addWidget(checkBox2);


    rowLayout->addWidget(comboColor);
    rowLayout->addWidget(comboSize);
    rowLayout->addWidget(comboFigure);


    rowLayout->addWidget(comboDelete);
    polyLineTabLayout->addLayout(rowLayout);

    btnSave2= new QPushButton("Save");
    polyLineTabLayout->addStretch();
    btnSave2->setMinimumSize(131,41);
    polyLineTabLayout->addWidget(btnSave2,0,Qt::AlignRight);

    tabWidget->addTab(polyLineTab, "Polyline");

    // ------------------ TAB 3 ------------------
    buoy = new QWidget();
    QVBoxLayout *tab3Layout = new QVBoxLayout(buoy);
    btnSave3 = new QPushButton("Save");
    tab3Layout->addStretch();
    tab3Layout->addWidget(btnSave3, 0, Qt::AlignRight);
    tabWidget->addTab(buoy, "Bouy");

    // ------------------ TAB 4 ------------------
    tab4 = new QWidget();
    QVBoxLayout *tab4Layout = new QVBoxLayout(tab4);
    btnSave4 = new QPushButton("Save");
    tab4Layout->addStretch();
    tab4Layout->addWidget(btnSave4, 0, Qt::AlignRight);
    tabWidget->addTab(tab4, "Page");

    // ------------------ TAB 5 ------------------
    tab5 = new QWidget();
    QVBoxLayout *tab5Layout = new QVBoxLayout(tab5);
    btnSave5 = new QPushButton("Save");
    tab5Layout->addStretch();
    tab5Layout->addWidget(btnSave5, 0, Qt::AlignRight);
    tabWidget->addTab(tab5, "Page");

    // Put tab widget inside central layout
    QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);
    mainLayout->addWidget(tabWidget);

    // Menubar + Statusbar
    menuBar = new QMenuBar(this);
    setMenuBar(menuBar);

    statusBar = new QStatusBar(this);
    setStatusBar(statusBar);
}

MainWindow::~MainWindow()
{
    delete ui;
}

