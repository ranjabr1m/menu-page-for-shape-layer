#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTabWidget>
#include <QPushButton>
#include <QLabel>
#include <QCheckBox>
#include <QComboBox>
#include <QMenuBar>
#include <QStatusBar>
QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private:
    QWidget *centralWidget;
    QTabWidget *tabWidget;

    // Tab 1
    QWidget *layerSettingTab;
    QPushButton *btnAddLayer;
    QPushButton *btnSave1;
    QLabel *lblHide1, *lblOption1, *lblColor1, *lblreserve1, *lblFigure1,*lblPolylineName1;
    QLabel *lblDelete1, *lblName1, *lblId1, *lbllayerSettingName1;
    QLabel *lblOne1;
    QCheckBox *checkBox2_1, *checkBox1_1;
    QComboBox *comboColor1, *comboreserve1;



    // Tab 2
    QWidget *polyLineTab;
    QLabel *lblHide, *lblOption, *lblColor, *lblSize, *lblFigure;
    QLabel *lblDelete, *lblName, *lblId, *lblPolylineName;
    QLabel *lblOne;
    QCheckBox *checkBox1, *checkBox2;
    QComboBox *comboColor, *comboSize, *comboFigure, *comboDelete;
    QPushButton *btnSave2;

    // Other tabs
    QWidget *buoy, *tab4, *tab5;
    QPushButton *btnSave3, *btnSave4, *btnSave5;

    // Menu + status
    QMenuBar *menuBar;
    QStatusBar *statusBar;
private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
