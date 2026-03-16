#include <iostream>
using namespace std;

int main() {

    for (int i = 5; i >= 1; i--) {       // controla les files
        for (int j = i; j >= 1; j--) {   // imprimeix els números
            cout << j << " ";
        }
        cout << endl; // nova línia després de cada fila
    }

    return 0;
}