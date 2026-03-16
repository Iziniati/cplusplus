#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Funció que filtra les paraules amb més de x caràcters
vector<string> filtrar_paraules(const vector<string>& llista, int x) {
    vector<string> resultat;

    for (const string& paraula : llista) {
        if (paraula.length() > x) {
            resultat.push_back(paraula);
        }
    }

    return resultat;
}

int main() {
    // Prova amb una llista
    vector<string> llista = {"Hola", "Ramis", "IES", "Paraula", "Curs", "Estudi"};

    int x = 4;
    vector<string> filtrades = filtrar_paraules(llista, x);

    cout << "Paraules amb més de " << x << " caràcters:" << endl;
    for (const string& p : filtrades) {
        cout << p << " ";
    }
    cout << endl;

    // Prova llegint des de consola
    int n, limite;
    cout << "Quantes paraules vols introduir? ";
    cin >> n;
    vector<string> entrada(n);
    cout << "Introdueix les paraules: ";
    for (int i = 0; i < n; i++) {
        cin >> entrada[i];
    }

    cout << "Introdueix el valor de x: ";
    cin >> limite;

    vector<string> resultat_usuari = filtrar_paraules(entrada, limite);
    cout << "Paraules amb més de " << limite << " caràcters:" << endl;
    for (const string& p : resultat_usuari) {
        cout << p << " ";
    }
    cout << endl;

    return 0;
}