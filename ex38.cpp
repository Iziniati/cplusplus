#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Introdueix un número: ";
    cin >> n;

    int suma = 0;
    int nombre = n; // per no perdre el valor original

    // Calcular suma dels dígits
    while (nombre != 0) {
        suma += nombre % 10; // agafar l'últim dígit
        nombre /= 10;         // eliminar l'últim dígit
    }

    cout << "La suma dels dígits de " << n << " és " << suma << ". ";

    if (suma % 2 == 0) {
        cout << "És parell." << endl;
    } else {
        cout << "És senar." << endl;
    }

    return 0;
}