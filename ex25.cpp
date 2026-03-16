#include <iostream>
#include <vector>
using namespace std;

// Funció que mostra els elements superiors a un cert valor
void mostrar_majors_que(const vector<int>& llista, int valor) {
    cout << "Elements superiors a " << valor << ": ";
    bool trobat = false;
    for (int x : llista) {
        if (x > valor) {
            cout << x << " ";
            trobat = true;
        }
    }
    if (!trobat) {
        cout << "Cap element";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Quants valors vols introduir? ";
    cin >> n;

    vector<int> tupla(n);
    cout << "Introdueix els valors enters:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> tupla[i];
    }

    // Mostrar els que són majors de 18
    mostrar_majors_que(tupla, 18);

    return 0;
}