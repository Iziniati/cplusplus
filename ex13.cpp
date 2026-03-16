#include <iostream>
#include <string>
using namespace std;

// Funció que retorna la cadena invertida
string invertir(string text) {
    string resultat = "";

    for (int i = text.length() - 1; i >= 0; i--) {
        resultat += text[i];
    }

    return resultat;
}

int main() {
    // Proves amb diferents exemples
    cout << "Invertir(\"Soc del Ramis\") = " << invertir("Soc del Ramis") << endl;
    cout << "Invertir(\"Hola\") = " << invertir("Hola") << endl;
    cout << "Invertir(\"12345\") = " << invertir("12345") << endl;

    // Prova amb entrada per consola
    string cadena;
    cout << "Introdueix una cadena: ";
    getline(cin, cadena);

    cout << "Cadena invertida: " << invertir(cadena) << endl;

    return 0;
}