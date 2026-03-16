#include <iostream>
#include <vector>
using namespace std;

// Funció que elimina duplicats
vector<int> elimina_duplicats(const vector<int>& llista) {
    vector<int> nova;

    for (int i = 0; i < llista.size(); i++) {
        bool duplicat = false;

        // Comprovem si ja està a la nova llista
        for (int j = 0; j < nova.size(); j++) {
            if (llista[i] == nova[j]) {
                duplicat = true;
                break;
            }
        }

        // Si no està duplicat, l'afegim
        if (!duplicat) {
            nova.push_back(llista[i]);
        }
    }

    return nova;
}

int main() {
    vector<int> llista = {1, 2, 3, 2, 4, 5, 3, 6};

    cout << "Llista original: ";
    for (int x : llista) cout << x << " ";
    cout << endl;

    vector<int> nova = elimina_duplicats(llista);

    cout << "Llista sense duplicats: ";
    for (int x : nova) cout << x << " ";
    cout << endl;

    return 0;
}