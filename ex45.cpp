#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

// Funció que llegeix un fitxer i crea una llista amb les paraules
vector<string> crear_llista_fitxer(const string& nom_fitxer) {
    vector<string> llista;
    ifstream fitxer(nom_fitxer);

    if (!fitxer.is_open()) {
        cout << "No s'ha pogut obrir el fitxer: " << nom_fitxer << endl;
        return llista; // retorna llista buida
    }

    string paraula;
    while (fitxer >> paraula) { // llegim paraula a paraula
        llista.push_back(paraula);
    }

    fitxer.close();
    return llista;
}

int main() {
    string nom = "text.txt"; // Nom del fitxer a llegir

    vector<string> llista = crear_llista_fitxer(nom);

    cout << "Llista de paraules del fitxer:" << endl;
    for (string p : llista) {
        cout << p << endl;
    }

    return 0;
}