#include <iostream>
using namespace std;

int main() {
    int n;

    // Llegir un número menor que 100
    do {
        cout << "Introdueix un número menor que 100: ";
        cin >> n;
        if (n >= 100)
            cout << "Error: el número ha de ser menor que 100!\n";
    } while (n >= 100);

    int suma = 0;

    // Restem de 4 en 4 i calculem la suma dels quadrats
    for (int i = n; i > 0; i -= 4) {
        suma += i * i;
    }

    cout << "La suma dels quadrats separats per 4 posicions és: " << suma << endl;

    return 0;
}