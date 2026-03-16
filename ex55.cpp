#include <iostream>
#include <vector>
using namespace std;

// Funció que converteix una llista de dígits a un número
int Passar_a_Numero(const vector<int>& llista) {
    int numero = 0;
    for (int digit : llista) {
        numero = numero * 10 + digit; // desplaça el número i afegeix el dígit
    }
    return numero;
}

int main() {
    vector<int> llista = {3, 4, 1, 5};

    int resultat = Passar_a_Numero(llista);

    cout << "El número corresponent és: " << resultat << endl;

    return 0;
}