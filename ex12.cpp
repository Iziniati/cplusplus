#include <iostream>
#include <vector>
using namespace std;

// Funció que suma tots els elements d'una llista
double sumar_llista(const vector<double>& llista) {
    double suma = 0;
    for (double x : llista) {
        suma += x;
    }
    return suma;
}

// Funció que multiplica tots els elements d'una llista
double multiplicar_llista(const vector<double>& llista) {
    double producte = 1;
    for (double x : llista) {
        producte *= x;
    }
    return producte;
}

int main() {
    // Exemples de prova
    vector<double> llista1 = {1, 2, 3, 4};
    vector<double> llista2 = {5, 10, 2};
    vector<double> llista3 = {2.5, 4.0, 1.5};

    cout << "Sumar llista1 = " << sumar_llista(llista1) << endl;        // 10
    cout << "Multiplicar llista1 = " << multiplicar_llista(llista1) << endl; // 24

    cout << "Sumar llista2 = " << sumar_llista(llista2) << endl;        // 17
    cout << "Multiplicar llista2 = " << multiplicar_llista(llista2) << endl; // 100

    cout << "Sumar llista3 = " << sumar_llista(llista3) << endl;        // 8
    cout << "Multiplicar llista3 = " << multiplicar_llista(llista3) << endl; // 15

    // També es poden llegir valors des de consola
    int n;
    cout << "Quants elements vols introduir? ";
    cin >> n;
    vector<double> llista(n);
    cout << "Introdueix els elements: ";
    for (int i = 0; i < n; i++) {
        cin >> llista[i];
    }

    cout << "Suma = " << sumar_llista(llista) << endl;
    cout << "Producte = " << multiplicar_llista(llista) << endl;

    return 0;
}