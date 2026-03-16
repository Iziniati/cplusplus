#include <iostream>
#include <string>
#include <algorithm> // per transform
using namespace std;

// Funció que comprova si dues paraules rimen
void comprovar_rima(string p1, string p2) {
    // Convertim les paraules a minúscules
    transform(p1.begin(), p1.end(), p1.begin(), ::tolower);
    transform(p2.begin(), p2.end(), p2.begin(), ::tolower);

    int mida1 = p1.length();
    int mida2 = p2.length();

    // Si tenen almenys 3 lletres, comprovem 3 darreres
    if (mida1 >= 3 && mida2 >= 3 && p1.substr(mida1-3) == p2.substr(mida2-3)) {
        cout << "Rimen!" << endl;
    }
    // Si tenen almenys 2 lletres, comprovem 2 darreres
    else if (mida1 >= 2 && mida2 >= 2 && p1.substr(mida1-2) == p2.substr(mida2-2)) {
        cout << "Rimen una mica." << endl;
    }
    else {
        cout << "No rimen." << endl;
    }
}

int main() {
    string paraula1, paraula2;

    cout << "Introdueix la primera paraula: ";
    cin >> paraula1;
    cout << "Introdueix la segona paraula: ";
    cin >> paraula2;

    comprovar_rima(paraula1, paraula2);

    return 0;
}