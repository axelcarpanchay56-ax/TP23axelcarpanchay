#include <iostream>
using namespace std;

bool EsNumeroPerfecto(int n) {
    int suma = 0;

    
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            suma += i;
        }
    }

    
    if (suma == n) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int numero;

    cout << "Ingrese un numero: ";
    cin >> numero;

    if (EsNumeroPerfecto(numero)) {
        cout << numero << " es un numero perfecto.\n";
    } else {
        cout << numero << " NO es un numero perfecto.\n";
    }

    return 0;
}

