#include <iostream>
#include <iomanip> // per setw i manipuladors de format
#include <string>
using namespace std;

int main() {
    const int NUM_PERSONES = 4;
    string noms[NUM_PERSONES];
    int anys_naixement[NUM_PERSONES];
    int any_actual;

    // Introduir l'any actual
    cout << "Introdueix l'any actual: ";
    cin >> any_actual;
    cin.ignore(); // neteja buffer després de cin

    // Introduir dades de les persones
    for (int i = 0; i < NUM_PERSONES; i++) {
        cout << "Nom de la persona " << i + 1 << ": ";
        getline(cin, noms[i]);
        cout << "Any de naixement de " << noms[i] << ": ";
        cin >> anys_naixement[i];
        cin.ignore(); // neteja buffer
    }

    // Imprimir capçalera de la taula
    cout << endl;
    cout << left << setw(15) << "Nom"
         << setw(15) << "Data naixement"
         << setw(10) << "Edat" << endl;

    cout << string(40, '-') << endl; // separador

    // Imprimir dades
    for (int i = 0; i < NUM_PERSONES; i++) {
        int edat = any_actual - anys_naixement[i];
        cout << left << setw(15) << noms[i]
             << setw(15) << anys_naixement[i]
             << setw(10) << edat << endl;
    }

    return 0;
}