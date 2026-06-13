#include "mainwindow.h"
#include "minijuego.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    this->resize(480, 640);
    this->setWindowTitle("Programin");

    btnAlimentar = new QPushButton("Alimentar", this);
    btnAlimentar->resize(130, 80);
    btnAlimentar->move(20, 520);

    btnDormir = new QPushButton("Dormir", this);
    btnDormir->resize(130, 80);
    btnDormir->move(175, 520);

    btnMinijuego = new QPushButton("Minijuego", this);
    btnMinijuego->resize(130, 80);
    btnMinijuego->move(330, 520);

    QObject::connect(btnAlimentar, SIGNAL(clicked()),
                    this, SLOT(on_btnAlimentar_clicked()));

    QObject::connect(btnDormir, SIGNAL(clicked()),
                     this, SLOT(on_btnDormir_clicked()));

    QObject::connect(btnMinijuego, SIGNAL(clicked()),
                     this, SLOT(on_btnMinijuego_clicked()));
}

MainWindow::~MainWindow() = default;

void MainWindow::on_btnAlimentar_clicked() {
}

void MainWindow::on_btnDormir_clicked() {
}

void MainWindow::on_btnMinijuego_clicked() {
    Minijuego *ventanaMinijuego = new Minijuego();
    ventanaMinijuego->show();
}
