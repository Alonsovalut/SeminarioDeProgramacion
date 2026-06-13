#include "minijuego.h"
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <QString>

Minijuego::Minijuego() {
    this->setWindowTitle("Minijuego");
    this->resize(400, 300);

    lblPregunta = new QLabel("Cargando pregunta...", this);
    lblPregunta->move(20, 20);
    lblPregunta->resize(360, 60);

    inputRespuesta = new QLineEdit(this);
    inputRespuesta->move(20, 100);
    inputRespuesta->resize(360, 40);

    btnConfirmar = new QPushButton("Confirmar", this);
    btnConfirmar->move(20, 160);
    btnConfirmar->resize(150, 40);

    btnCerrar = new QPushButton("Cerrar", this);
    btnCerrar->move(230, 160);
    btnCerrar->resize(150, 40);

    QObject::connect(btnConfirmar, SIGNAL(clicked()),
                     this, SLOT(on_btnConfirmar_clicked()));

    QObject::connect(btnCerrar, SIGNAL(clicked()),
                     this, SLOT(close()));

    srand(time(NULL));
    cargarPreguntas("preguntas.txt");
    mostrarPreguntaAleatoria();
}

void Minijuego::cargarPreguntas(const std::string& rutaArchivo) {
    std::ifstream archivo(rutaArchivo);
    if (!archivo.is_open()) return;

    std::string lineaEnunciado, lineaRespuesta, lineaPuntos;
    while (getline(archivo, lineaEnunciado)) {
        if (getline(archivo, lineaRespuesta) && getline(archivo, lineaPuntos)) {
            Pregunta p;
            p.enunciado = lineaEnunciado;
            p.respuestaCorrecta = lineaRespuesta;
            p.puntosPremio = stoi(lineaPuntos);
            bancoPreguntas.push_back(p);
        }
    }
    archivo.close();
}

void Minijuego::mostrarPreguntaAleatoria() {
    if (bancoPreguntas.empty()) return;
    int indice = rand() % bancoPreguntas.size();
    preguntaActual = bancoPreguntas[indice];
    lblPregunta->setText(QString::fromStdString(preguntaActual.enunciado));
}

void Minijuego::on_btnConfirmar_clicked() {
    std::string respuesta = inputRespuesta->text().toStdString();
    if (respuesta == preguntaActual.respuestaCorrecta) {
        lblPregunta->setText("Correcto!");
    } else {
        lblPregunta->setText(QString::fromStdString(
            "Incorrecto. Era: " + preguntaActual.respuestaCorrecta));
    }

    inputRespuesta->clear();
    inputRespuesta->setEnabled(false);

    btnConfirmar->setEnabled(true);
    btnConfirmar->setText("Siguiente");
    QObject::connect(btnConfirmar, SIGNAL(clicked()),
                     this, SLOT(on_btnSiguiente_clicked()));
}

void Minijuego::on_btnSiguiente_clicked() {
    btnConfirmar->setText("Confirmar");
    btnConfirmar->setEnabled(true);
    inputRespuesta->setEnabled(true);
    disconnect(btnConfirmar, SIGNAL(clicked()),
               this, SLOT(on_btnSiguiente_clicked()));
    mostrarPreguntaAleatoria();
}