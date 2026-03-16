#include <iostream>
using namespace std;

// Funció que retorna true si el caràcter és una vocal
bool esVocal(char c) {
    // Convertim a minúscula per simplificar la comparació
    c = tolower(c);

    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main() {
    // Proves amb diferents caràcters
    char c1 = 'a';
    char c2 = 'B';
    char c3 = 'E';
    char c4 = 'z';
    char c5 = 'u';

    cout << c1 << " és vocal? " << (esVocal(c1) ? "Sí" : "No") << endl; // Sí
    cout << c2 << " és vocal? " << (esVocal(c2) ? "Sí" : "No") << endl; // No
    cout << c3 << " és vocal? " << (esVocal(c3) ? "Sí" : "No") << endl; // Sí
    cout << c4 << " és vocal? " << (esVocal(c4) ? "Sí" : "No") << endl; // No
    cout << c5 << " és vocal? " << (esVocal(c5) ? "Sí" : "No") << endl; // Sí

    // També es pot llegir des de consola
    char entrada;
    cout << "Introdueix un caràcter: ";
    cin >> entrada;
    cout << entrada << " és vocal? " << (esVocal(entrada) ? "Sí" : "No") << endl;

    return 0;
}