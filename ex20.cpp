#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Funció que retorna la paraula més llarga de la llista
string paraula_mes_llarga(const vector<string>& llista) {
    if (llista.empty()) {
        cerr << "Error: la llista està buida!" << endl;
        return "";
    }

    string mes_llarga = llista[0];
    for (const string& paraula : llista) {
        if (paraula.length() > mes_llarga.length()) {
            mes_llarga = paraula;
        }
    }
    return mes_llarga;
}

int main() {
    // Proves amb diferents llistes
    vector<string> llista1 = {"Hola", "Ramis", "IES", "Paraula"};
    vector<string> llista2 = {"C++", "Python", "Java", "JavaScript"};
    vector<string> llista3 = {"a", "ab", "abc", "abcd"};

    cout << "Paraula més llarga llista1: " << paraula_mes_llarga(llista1) << endl; // Paraula
    cout << "Paraula més llarga llista2: " << paraula_mes_llarga(llista2) << endl; // JavaScript
    cout << "Paraula més llarga llista3: " << paraula_mes_llarga(llista3) << endl; // abcd

    // Prova llegint des de consola
    int n;
    cout << "Quantes paraules vols introduir? ";
    cin >> n;
    vector<string> entrada(n);
    cout << "Introdueix les paraules: ";
    for (int i = 0; i < n; i++) {
        cin >> entrada[i];
    }

    cout << "La paraula més llarga és: " << paraula_mes_llarga(entrada) << endl;

    return 0;
}