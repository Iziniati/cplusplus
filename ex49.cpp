#include <iostream>
using namespace std;

int main() {
    int a, b;
    
    cout << "Introdueix el primer número: ";
    cin >> a;
    cout << "Introdueix el segon número: ";
    cin >> b;

    // Assegurar que a <= b
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    int suma = 0;
    for (int i = a; i <= b; i++) {
        suma += i;
    }

    cout << "La suma dels números entre " << a << " i " << b << " és: " << suma << endl;

    return 0;
}