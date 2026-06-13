#ifndef MINIJUEGO_H
#define MINIJUEGO_H

#include <QWidget>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <vector>
#include <string>

struct Pregunta {
    std::string enunciado;
    std::string respuestaCorrecta;
    int puntosPremio;
};

class Minijuego : public QWidget
{
    Q_OBJECT

public:
    Minijuego();

private slots:
    void on_btnConfirmar_clicked();
    void on_btnSiguiente_clicked();

private:
    QLabel *lblPregunta;
    QLineEdit *inputRespuesta;
    QPushButton *btnConfirmar;
    QPushButton *btnCerrar;

    std::vector<Pregunta> bancoPreguntas;
    Pregunta preguntaActual;

    void cargarPreguntas(const std::string& rutaArchivo);
    void mostrarPreguntaAleatoria();
};

#endif