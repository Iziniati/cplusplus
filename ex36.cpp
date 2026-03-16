#include <iostream>
using namespace std;

int main() {
    // Repetim 5 vegades
    for (int rep = 1; rep <= 5; rep++) {
        cout << "Sèrie " << rep << ": ";
        // Imprimim números de l'1 al 15
        for (int i = 1; i <= 15; i++) {
            cout << i << " ";
        }
        cout << endl; // nova línia per a cada repetició
    }

    return 0;
}