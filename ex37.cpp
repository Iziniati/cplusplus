#include <iostream>
using namespace std;

int main() {
    int n;

    // Llegir el número amb control de límits
    do {
        cout << "Introdueix un número per a la taula (1-20): ";
        cin >> n;
        if (n < 1 || n > 20)
            cout << "Error: número fora de límit!\n";
    } while (n < 1 || n > 20);

    cout << "Taula de multiplicar de " << n << ":\n";

    // Imprimir la taula del 1 al 10
    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }

    return 0;
}