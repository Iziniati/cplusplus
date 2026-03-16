#include <iostream>
#include <vector>
using namespace std;

// Funció que comprova si hi ha duplicats
bool hi_ha_duplicats(const vector<int>& llista) {
    for (int i = 0; i < llista.size(); i++) {
        for (int j = i + 1; j < llista.size(); j++) {
            if (llista[i] == llista[j]) {
                return true; // hi ha duplicat
            }
        }
    }
    return false; // no hi ha duplicats
}

int main() {
    vector<int> a = {1, 2, 3, 4};
    vector<int> b = {5, 2, 7, 2};
    vector<int> c = {9, 8, 7, 6, 5};

    cout << "Llista a: " << (hi_ha_duplicats(a) ? "Hi ha duplicats" : "No hi ha duplicats") << endl;
    cout << "Llista b: " << (hi_ha_duplicats(b) ? "Hi ha duplicats" : "No hi ha duplicats") << endl;
    cout << "Llista c: " << (hi_ha_duplicats(c) ? "Hi ha duplicats" : "No hi ha duplicats") << endl;

    return 0;
}