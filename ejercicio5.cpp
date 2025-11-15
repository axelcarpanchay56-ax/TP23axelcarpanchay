#include <iostream>
using namespace std;

bool ValidarEmail(string email) {
    int arrobas = 0;
    int posicionArroba = -1;

    
    for (int i = 0; i < email.length(); i++) {
        if (email[i] == '@') {
            arrobas++;
            posicionArroba = i;
        }
    }

    
    if (arrobas != 1) {
        return false;
    }

    
    bool puntoDespues = false;
    for (int i = posicionArroba + 1; i < email.length(); i++) {
        if (email[i] == '.') {
            puntoDespues = true;
            break;
        }
    }

    if (puntoDespues) {
        return true;
    } else {
        return false;
    }
}

int main() {
    string correo;

    cout << "Digite un email: ";
    cin >> correo;

    if (ValidarEmail(correo)) {
        cout << "El email es valido.\n";
    } else {
        cout << "El email NO es valido.\n";
    }

    return 0;
}
