#include <iostream>
#include <string>
using namespace std;

// Funció que retorna la longitud d'una cadena
int longitud_cadena(const string& cadena) {
    return cadena.length();
}

int main() {
    // Proves
    string text1 = "Hola";
    string text2 = "OpenAI GPT";
    string text3 = "";

    cout << "Longitud de '" << text1 << "' = " << longitud_cadena(text1) << endl; // 4
    cout << "Longitud de '" << text2 << "' = " << longitud_cadena(text2) << endl; // 9
    cout << "Longitud de cadena buida = " << longitud_cadena(text3) << endl;       // 0

    // També llegir des de consola
    string entrada;
    cout << "Introdueix una cadena: ";
    getline(cin, entrada);
    cout << "Longitud = " << longitud_cadena(entrada) << endl;

    return 0;
}