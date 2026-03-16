#include <iostream>
#include <string>
using namespace std;

// Funció que crea una cadena amb el caràcter repetit
string crear_repetits(int n, char c) {
    string resultat = "";

    for (int i = 0; i < n; i++) {
        resultat += c;
    }

    return resultat;
}

int main() {
    // Proves amb diferents exemples
    cout << "crear_repetits(5, 'a') = " << crear_repetits(5, 'a') << endl;
    cout << "crear_repetits(3, '*') = " << crear_repetits(3, '*') << endl;
    cout << "crear_repetits(8, '#') = " << crear_repetits(8, '#') << endl;

    // Prova amb entrada per consola
    int n;
    char c;

    cout << "Introdueix un número: ";
    cin >> n;
    cout << "Introdueix un caràcter: ";
    cin >> c;

    cout << "Resultat: " << crear_repetits(n, c) << endl;

    return 0;
}