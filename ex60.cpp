#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Funció que retorna un vector amb les lletres d'una paraula
vector<char> lletres_paraula(const string& paraula) {
    vector<char> lletres;

    for (char c : paraula) {
        lletres.push_back(c);
    }

    return lletres;
}

int main() {
    string paraula = "institut";

    vector<char> resultat = lletres_paraula(paraula);

    cout << "Lletres de la paraula: ";
    for (char c : resultat) {
        cout << "'" << c << "' ";
    }
    cout << endl;

    return 0;
}