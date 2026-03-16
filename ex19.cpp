#include <iostream>
#include <vector>
using namespace std;

// Funció que retorna el valor més gran d'una llista
double gran_llista(const vector<double>& llista) {
    if (llista.empty()) {
        cerr << "Error: la llista està buida!" << endl;
        return 0; // o llançar excepció segons necessitis
    }

    double major = llista[0];
    for (double x : llista) {
        if (x > major) {
            major = x;
        }
    }
    return major;
}

int main() {
    vector<double> llista1 = {3, 4, 2, 3, 10};
    vector<double> llista2 = {-5, -1, -10, -3};
    vector<double> llista3 = {7.5, 2.3, 9.8, 1.1};

    cout << "Gran de llista1 = " << gran_llista(llista1) << endl; // 10
    cout << "Gran de llista2 = " << gran_llista(llista2) << endl; // -1
    cout << "Gran de llista3 = " << gran_llista(llista3) << endl; // 9.8

    // Prova llegint des de consola
    int n;
    cout << "Quants elements vols introduir? ";
    cin >> n;
    vector<double> entrada(n);
    cout << "Introdueix els elements: ";
    for (int i = 0; i < n; i++) {
        cin >> entrada[i];
    }
    cout << "El valor més gran és: " << gran_llista(entrada) << endl;

    return 0;
}