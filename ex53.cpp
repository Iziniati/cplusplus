#include <iostream>
using namespace std;

// Funció que comprova si un número és primer
bool esPrimer(int n) {
    if (n < 2) return false;

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int comptador = 0;

    cout << "Números primers entre 1 i 100:" << endl;

    for (int i = 1; i <= 100; i++) {
        if (esPrimer(i)) {
            cout << i << " ";
            comptador++;
        }
    }

    cout << endl;
    cout << "Total de números primers: " << comptador << endl;

    return 0;
}