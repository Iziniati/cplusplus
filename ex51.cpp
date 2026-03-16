#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Funció que mostra les paraules en posicions parelles
void elements_parells(const vector<string>& llista) {
    cout << "Paraules en posicions parelles:" << endl;

    for (int i = 0; i < llista.size(); i += 2) {
        cout << llista[i] << endl;
    }
}

int main() {
    vector<string> paraules = {"Hola", "Ramis", "Institut", "Programacio", "C++", "Examen"};

    elements_parells(paraules);

    return 0;
}