#include <iostream>
#include <vector>
using namespace std;

// Funció que comprova si dues llistes tenen algun element en comú
bool superposicio(const vector<int>& llista1, const vector<int>& llista2) {
    for (int x : llista1) {
        for (int y : llista2) {
            if (x == y) {
                return true;
            }
        }
    }
    return false;
}

int main() {
    // Proves amb diferents exemples
    vector<int> a = {1, 2, 3};
    vector<int> b = {5, 6, 3};
    vector<int> c = {7, 8, 9};

    cout << "a i b tenen elements en comú? "
         << (superposicio(a, b) ? "Vertader" : "Fals") << endl;

    cout << "a i c tenen elements en comú? "
         << (superposicio(a, c) ? "Vertader" : "Fals") << endl;

    return 0;
}