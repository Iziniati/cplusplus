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

// Funció que dibuixa una imatge
void dibuixar_imatge() {
    // Cada número indica quants punts hi haurà a cada línia
    vector<int> imatge = {1, 3, 5, 7, 5, 3, 1}; // piràmide invertida
    crear_punts(imatge);
}

int main() {
    cout << "Dibuix amb punts:" << endl;
    dibuixar_imatge();
    return 0;
}