#include <iostream>
using namespace std;

int main() {
    int n;

    // Demanar número amb control de límits
    do {
        cout << "Introdueix un número entre 1 i 900000: ";
        cin >> n;
        if (n < 1 || n > 900000)
            cout << "Error: número fora de límit!\n";
    } while (n < 1 || n > 900000);

    int nombre = n;
    int digits = 0;

    // Comptar dígits fent divisions entre 10
    while (nombre > 0) {
        nombre /= 10;
        digits++;
    }

    cout << "El número " << n << " té " << digits << " dígits." << endl;

    return 0;
}