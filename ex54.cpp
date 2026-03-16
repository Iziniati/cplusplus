#include <iostream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

// Funció que retorna la longitud de cada paraula
vector<int> lenp(string frase) {
    vector<int> longituds;
    string paraula;
    stringstream ss(frase);

    while (ss >> paraula) {          // llegim paraula a paraula
        longituds.push_back(paraula.length());
    }

    return longituds;
}

int main() {
    string frase = "Soc del Ramis";

    vector<int> resultat = lenp(frase);

    cout << "Longitud de cada paraula: ";
    for (int x : resultat) {
        cout << x << " ";
    }

    cout << endl;
    return 0;
}