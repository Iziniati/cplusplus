#include <iostream>
#include <string>
using namespace std;

// Funció que comprova si una cadena és palíndrom
bool es_palindrom(string text) {
    int inici = 0;
    int fi = text.length() - 1;

    while (inici < fi) {
        if (text[inici] != text[fi]) {
            return false;
        }
        inici++;
        fi--;
    }

    return true;
}

int main() {
    // Proves amb diferents exemples
    cout << "radar -> " << (es_palindrom("radar") ? "Vertader" : "Fals") << endl;
    cout << "ara -> " << (es_palindrom("ara") ? "Vertader" : "Fals") << endl;
    cout << "civic -> " << (es_palindrom("civic") ? "Vertader" : "Fals") << endl;
    cout << "tapat -> " << (es_palindrom("tapat") ? "Vertader" : "Fals") << endl;
    cout << "hola -> " << (es_palindrom("hola") ? "Vertader" : "Fals") << endl;

    // Prova amb entrada de l'usuari
    string paraula;
    cout << "Introdueix una paraula: ";
    cin >> paraula;

    if (es_palindrom(paraula))
        cout << "És un palíndrom." << endl;
    else
        cout << "No és un palíndrom." << endl;

    return 0;
}