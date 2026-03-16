#include <iostream>

using namespace std;

// Funció que retorna un missatge segons l'edat
string verificarMajorEdat(int edat) {
    if (edat > 18) {
        return "Ets major d'edat.";
    } else if (edat < 18) {
        return "No ets major d'edat.";
    } else { // edat == 18
        return "Tens exactament 18 anys.";
    }
}

int main() {
    int edat;

    cout << "Introdueix la teva edat: ";
    cin >> edat;

    cout << verificarMajorEdat(edat) << endl;

    return 0;
}