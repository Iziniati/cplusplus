#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

// Funció que retorna un "diccionari" amb els valors i els seus índexs
map<string, int> llista_a_diccionari(const vector<string>& llista) {
    map<string, int> diccionari;

    for (int i = 0; i < llista.size(); i++) {
        diccionari[llista[i]] = i;
    }

    return diccionari;
}

int main() {
    vector<string> llista = {"casa", "cotxe", "cadira", "taula"};

    map<string, int> diccionari = llista_a_diccionari(llista);

    cout << "Diccionari generat:" << endl;
    for (auto &parell : diccionari) {
        cout << "'" << parell.first << "': " << parell.second << endl;
    }

    return 0;
}