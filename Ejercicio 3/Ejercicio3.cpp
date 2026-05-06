#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    string sucursales[25];
    int ventas[25];

    int suma = 0;
    float promedio;

    srand(time(0));

    for (int i = 0; i < 25; i++) {

        sucursales[i] = "Sucursal " + to_string(i + 1);

        ventas[i] = rand() % 9001 + 1000;

        suma = suma + ventas[i];
    }

    promedio = suma / 25.0;

    cout << "Promedio de ventas: " << promedio << endl;

    cout << "Sucursales con ventas mayores al promedio:" << endl;

    for (int i = 0; i < 25; i++) {

        if (ventas[i] > promedio) {

            cout << sucursales[i]
                 << " - Ventas: "
                 << ventas[i] << endl;
        }
    }

    return 0;
}