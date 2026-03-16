#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Funció que llegeix un fitxer i mostra el seu contingut
bool llegir_fitxer(const string& nom_fitxer) {
    ifstream fitxer(nom_fitxer);

    if (!fitxer.is_open()) {
        cout << "Error: No s'ha pogut obrir el fitxer '" << nom_fitxer << "'." << endl;
        return false;
    }

    string linia;
    cout << "Contingut del fitxer '" << nom_fitxer << "':\n";

    while (getline(fitxer, linia)) {
        cout << linia << endl;
    }

    fitxer.close();
    return true;
}

int main() {
    string nom;
    cout << "Introdueix el nom del fitxer: ";
    cin >> nom;

    if (!llegir_fitxer(nom)) {
        cout << "Operació cancel·lada per error en obrir el fitxer." << endl;
    }

    return 0;
}