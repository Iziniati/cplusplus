#include <iostream>
#include <vector>
#include <string>
#include <cctype> // per tolower
using namespace std;

// Funció que compta els noms que comencen per una lletra concreta
int nums_que_comencen_per(const vector<string>& noms, char lletra) {
    int comptador = 0;
    lletra = tolower(lletra); // assegurem que sigui minúscula

    for (const string& nom : noms) {
        if (!nom.empty() && tolower(nom[0]) == lletra) {
            comptador++;
        }
    }

    return comptador;
}

int main() {
    // Llegir lletres i noms des de consola
    int n;
    cout << "Quants noms vols introduir? ";
    cin >> n;
    cin.ignore(); // neteja buffer

    vector<string> noms(n);
    cout << "Introdueix els noms:" << endl;
    for (int i = 0; i < n; i++) {
        getline(cin, noms[i]);
    }

    char lletra;
    cout << "Introdueix la lletra per filtrar: ";
    cin >> lletra;

    int total = nums_que_comencen_per(noms, lletra);
    cout << "Nombre de noms que comencen per '" << lletra << "': " << total << endl;

    return 0;
}