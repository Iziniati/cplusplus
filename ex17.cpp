#include <iostream>
#include <vector>
using namespace std;

// Funció que pinta punts segons els valors de la llista
void crear_punts(const vector<int>& llista) {
    for (int n : llista) {
        for (int i = 0; i < n; i++) {
            cout << ".";
        }
        cout << endl; // salt de línia després de cada número
    }
}

int main() {
    vector<int> llista = {2, 3, 4};

    crear_punts(llista);

    return 0;
}