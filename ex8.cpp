#include <iostream>
using namespace std;

// Funció que retorna el nombre més gran
double gran(double a, double b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    // Proves amb diferents nombres
    double x1 = 5, y1 = 10;
    double x2 = -3, y2 = -7;
    double x3 = 4.5, y3 = 4.5;

    cout << "Gran(5, 10) = " << gran(x1, y1) << endl;   // 10
    cout << "Gran(-3, -7) = " << gran(x2, y2) << endl;  // -3
    cout << "Gran(4.5, 4.5) = " << gran(x3, y3) << endl; // 4.5

    // També es pot llegir des de consola
    double a, b;
    cout << "Introdueix dos nombres: ";
    cin >> a >> b;
    cout << "El més gran és: " << gran(a, b) << endl;

    return 0;
}