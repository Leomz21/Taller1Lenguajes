#include <iostream>
using namespace std;

int main() {

    float valor;
    float suma = 0;
    float promedio;

    for (int i = 1; i <= 10; i++) {
        cout << "Ingrese un valor: ";
        cin >> valor;

        suma = suma + valor;
    }

    promedio = suma / 10;

    cout << "La suma es: " << suma << endl;
    cout << "El promedio es: " << promedio << endl;

    return 0;
}