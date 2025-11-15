#include <iostream>
using namespace std;

int ContarPalabras(string texto) {
    int contador = 1; 
    int i = 0;

    
    while (texto[i] != '\0') {
        if (texto[i] == ' ') {
            contador++;
        }
        i++;
    }

    return contador;
}

int main() {
    string frase;

    cout << "Digite una frase: ";
    getline(cin, frase);

    cout << "La frase tiene " << ContarPalabras(frase) << " palabras." << endl;

    return 0;
}
