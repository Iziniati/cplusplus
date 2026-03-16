#include <iostream>
#include <limits>
#include <cmath>    // imprescindible per isnan
using namespace std;

// Funció de divisió segura
double divisio_segura(double numerador, double divisor) {
    if (divisor == 0) {
        cout << "Error: No es pot dividir per zero!" << endl;
        return numeric_limits<double>::quiet_NaN(); // retorna NaN
    } else {
        return numerador / divisor;
    }
}

int main() {
    double a, b;

    cout << "Introdueix el numerador: ";
    cin >> a;
    cout << "Introdueix el divisor: ";
    cin >> b;

    double resultat = divisio_segura(a, b);

    // Utilitzem std::isnan
    if (!std::isnan(resultat)) {
        cout << "El resultat és: " << resultat << endl;
    } else {
        cout << "Operació no realitzada." << endl;
    }

    return 0;
}