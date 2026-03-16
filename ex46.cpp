#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Funció que retorna l'índex d'una paraula o -1 si no existeix
int index_paraula(const vector<string>& llista, const string& paraula) {
    for (int i = 0; i < llista.size(); i++) {
        if (llista[i] == paraula) {
            return i;
        }
    }
    return -1; // no s'ha trobat
}

int main() {
    vector<string> llista = {"apple", "banana", "kiwi", "mango", "orange"};

    string p;
    cout << "Introdueix una paraula per cercar: ";
    cin >> p;

    int idx = index_paraula(llista, p);

    if (idx != -1) {
        cout << "La paraula '" << p << "' es troba a l'índex " << idx << "." << endl;
    } else {
        cout << "La paraula '" << p << "' no es troba a la llista." << endl;
    }

    return 0;
}