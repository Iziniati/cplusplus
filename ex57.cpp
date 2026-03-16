#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Funció que concatena dues llistes amb un connector
vector<string> concat_llistes(const vector<string>& llista1, const vector<string>& llista2, const string& connector) {
    vector<string> resultat;

    // Comprovem que les dues llistes tinguin la mateixa mida
    if (llista1.size() != llista2.size()) {
        cout << "Les llistes no tenen la mateixa mida!" << endl;
        return resultat; // retorna buida
    }

    for (int i = 0; i < llista1.size(); i++) {
        resultat.push_back(llista1[i] + connector + llista2[i]);
    }

    return resultat;
}

int main() {
    vector<string> llista1 = {"sub", "supra"};
    vector<string> llista2 = {"campió", "campiona"};
    string connector = "-";

    vector<string> resultat = concat_llistes(llista1, llista2, connector);

    cout << "Llistes concatenades: ";
    for (string s : resultat) {
        cout << "[" << s << "] ";
    }
    cout << endl;

    return 0;
}