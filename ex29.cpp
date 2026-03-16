#include <iostream>
using namespace std;

// Funció que comprova si un any és de traspàs
bool es_de_traspas(int any) {
    return ( (any % 4 == 0 && any % 100 != 0) || (any % 400 == 0) );
}

int main() {
    // Proves amb diferents anys
    int anys[] = {2000, 1900, 2004, 2023, 2024, 2100};

    for (int any : anys) {
        cout << any << " -> ";
        if (es_de_traspas(any)) {
            cout << "És any de traspàs" << endl;
        } else {
            cout << "No és any de traspàs" << endl;
        }
    }

    // Prova amb entrada de l'usuari
    int any_usuari;
    cout << "Introdueix un any: ";
    cin >> any_usuari;

    if (es_de_traspas(any_usuari)) {
        cout << any_usuari << " és un any de traspàs." << endl;
    } else {
        cout << any_usuari << " no és un any de traspàs." << endl;
    }

    return 0;
}