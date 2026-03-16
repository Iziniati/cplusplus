#include <iostream>
#include <vector>
using namespace std;

// Funció que compta els elements on valor == índex
int elements_coincidents(const vector<int>& llista) {
    int comptador = 0;

    for (int i = 0; i < llista.size(); i++) {
        if (llista[i] == i) {
            comptador++;
        }
    }

    return comptador;
}

int main() {
    vector<int> llista = {0, 2, 3, 3, 4};

    int resultat = elements_coincidents(llista);

    cout << "Nombre d'elements on valor == índex: " << resultat << endl;

    return 0;
}