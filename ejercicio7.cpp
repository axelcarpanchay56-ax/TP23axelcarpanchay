#include <iostream>
#include <string>



using namespace std;


int ContarVocales(string texto) {
    int contador = 0;
    int i = 0;

    while (texto[i] != '\0') {
        char c = texto[i];

        
        if (c >= 'A' && c <= 'Z') {
            c = c + 32;   
        }

        
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            contador++;
        }

        i++;
    }

    return contador;
}

int main() {
    string frase;

    cout << "Digite un texto: ";
    getline(cin, frase);

    cout << "La cantidad de vocales es: " << ContarVocales(frase) << endl;

    return 0;
}
