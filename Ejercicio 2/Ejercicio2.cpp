#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {

    int numero;
    int pares = 0;
    int impares = 0;

    srand(time(0));

    for (int i = 1; i <= 500; i++) {
        numero = 50 + rand() % 51;

        if (numero % 2 == 0) {
            pares = pares + 1;
        } else {
            impares = impares + 1;
        }
    }

    cout << "Cantidad de valores pares: " << pares << endl;
    cout << "Cantidad de valores impares: " << impares << endl;

    return 0;
}