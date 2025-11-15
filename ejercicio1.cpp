#include <iostream>
#include <conio.h>
using namespace std;

int CalcularPotencia(int base, int exponente) {
    int resultado = 1;

    for (int i = 1; i <= exponente; i++) {
        resultado = resultado * base;
    }

    return resultado;
}

int main() {
    int base, exponente;

    cout << "Digite la base: ";
    cin >> base;

    cout << "Digite el exponente: ";
    cin >> exponente;

    int potencia = CalcularPotencia(base, exponente);

    cout << "Resultado: " << potencia << endl;

    getch();
    return 0;
}
