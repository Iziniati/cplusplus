#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Introdueix un número: ";
    cin >> n;

    cout << "Els dígits parells són: ";

    long long nombre = n;
    // Guardarem els dígits en ordre correcte
    string parells = "";

    while (nombre > 0) {
        int digit = nombre % 10;
        if (digit % 2 == 0) {
            // Afegim davant per mantenir l'ordre original
            parells = to_string(digit) + parells;
        }
        nombre /= 10;
    }

    if (parells.empty()) {
        cout << "No hi ha dígits parells." << endl;
    } else {
        cout << parells << endl;
    }

    return 0;
}