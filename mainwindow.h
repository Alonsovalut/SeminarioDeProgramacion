#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

public slots:
    void on_btnAlimentar_clicked();
    void on_btnDormir_clicked();
    void on_btnMinijuego_clicked();

private:
    QPushButton *btnAlimentar;
    QPushButton *btnDormir;
    QPushButton *btnMinijuego;
};
#endif
