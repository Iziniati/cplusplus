#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Funció que retorna les paraules que comencen per una lletra determinada
vector<string> paraules_comencen_per(const vector<string>& llista, char lletra) {
    vector<string> resultat;

    for (string p : llista) {
        if (!p.empty() && p[0] == lletra) { // comprovem que la paraula no estigui buida i comenci per la lletra
            resultat.push_back(p);
        }
    }

    return resultat;
}

int main() {
    vector<string> paraules = {"maria", "manta", "peu", "mà"};
    char lletra = 'p';

    vector<string> filtrades = paraules_comencen_per(paraules, lletra);

    cout << "Paraules que comencen per '" << lletra << "': ";
    for (string p : filtrades) {
        cout << p << " ";
    }
    cout << endl;

    return 0;
}   