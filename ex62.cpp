#include <iostream>
#include <vector>
#include <cmath>  // per pow()
using namespace std;

// Funció que retorna els 10 primers números elevats a una potència
vector<int> elevar_potencia(int potencia) {
    vector<int> resultat;

    for (int i = 0; i < 10; i++) {
        resultat.push_back(static_cast<int>(pow(i, potencia)));
    }

    return resultat;
}

int main() {
    int potencia;

    cout << "Introdueix la potència: ";
    cin >> potencia;

    vector<int> llista = elevar_potencia(potencia);

    cout << "Els 10 primers números elevats a la potència " << potencia << ": ";
    for (int n : llista) {
        cout << n << " ";
    }
    cout << endl;

    return 0;
}