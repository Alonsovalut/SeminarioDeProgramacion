#include <iostream>
#include <chrono>
#include <thread>

using namespace std;

class Programin {
private:
    int hambre;
    int energia;
    int entretenimiento;

public:
    // Constructor
    Programin() {
        hambre = 100;
        energia = 100;
        entretenimiento = 100;
    }

    // Reduce los estados con el paso del tiempo
    void actualizarEstados() {
        if (hambre > 0)
            hambre--;

        if (energia > 0)
            energia--;

        if (entretenimiento > 0)
            entretenimiento--;
    }

    // Mostrar estados actuales
    void mostrarEstados() {
        cout << "\n=== ESTADO DE PROGRAMIN ===" << endl;
        cout << "Hambre: " << hambre << "%" << endl;
        cout << "Energia: " << energia << "%" << endl;
        cout << "Entretenimiento: " << entretenimiento << "%" << endl;
    }

    // Getters
    int getHambre() { return hambre; }
    int getEnergia() { return energia; }
    int getEntretenimiento() { return entretenimiento; }

    // Acciones futuras
    void alimentar() {
        hambre += 20;
        if (hambre > 100)
            hambre = 100;
    }

    void dormir() {
        energia += 20;
        if (energia > 100)
            energia = 100;
    }

    void jugar() {
        entretenimiento += 20;
        if (entretenimiento > 100)
            entretenimiento = 100;
    }
};

int main() {
    Programin mascota;

    while (true) {
        mascota.mostrarEstados();

        // Espera 2 segundo
        this_thread::sleep_for(chrono::seconds(2));

        // Disminuye los estados
        mascota.actualizarEstados();
    }

    return 0;
}