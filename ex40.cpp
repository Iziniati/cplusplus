#include <iostream>
#include <vector>
using namespace std;

// Funció que elimina el primer i l'últim element i retorna una nova llista
vector<int> eliminarcapicua(const vector<int>& llista) {
    vector<int> nova;
    int mida = llista.size();
    if (mida <= 2) {
        // Si hi ha 2 o menys elements, retornem una llista buida
        return nova;
    }
    // Copiem els elements des del segon fins al penúltim
    for (int i = 1; i < mida - 1; i++) {
        nova.push_back(llista[i]);
    }
    return nova;
}

int main() {
    vector<int> llista = {10, 20, 30, 40, 50};

    cout << "Llista original: ";
    for (int x : llista) cout << x << " ";
    cout << endl;

    vector<int> nova = eliminarcapicua(llista);

    cout << "Llista després d'eliminar primer i últim: ";
    for (int x : nova) cout << x << " ";
    cout << endl;

    // Prova amb llista curta
    vector<int> curta = {5, 7};
    vector<int> resultat = eliminarcapicua(curta);
    cout << "Llista curta eliminada: ";
    if (resultat.empty()) cout << "buida";
    cout << endl;

    return 0;
}