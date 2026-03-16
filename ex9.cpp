#include <iostream>
using namespace std;

// Funció que retorna el nombre més gran de tres
double gran_de_tres(double a, double b, double c) {
    double major = a;

    if (b > major)
        major = b;
    if (c > major)
        major = c;

    return major;
}

int main() {
    // Proves amb valors fixos
    cout << "Gran de (5, 10, 7) = " << gran_de_tres(5, 10, 7) << endl;    // 10
    cout << "Gran de (-3, -7, -1) = " << gran_de_tres(-3, -7, -1) << endl; // -1
    cout << "Gran de (4.5, 4.5, 2.1) = " << gran_de_tres(4.5, 4.5, 2.1) << endl; // 4.5

    // Prova llegint des de consola
    double x, y, z;
    cout << "Introdueix tres nombres: ";
    cin >> x >> y >> z;
    cout << "El més gran és: " << gran_de_tres(x, y, z) << endl;

    return 0;
}