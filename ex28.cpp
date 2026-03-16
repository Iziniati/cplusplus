#include <iostream>
#include <string>
#include <cctype> // per tolower
using namespace std;

// Funció que compta el número de vegades que apareix cada vocal
void comptar_vocals(const string& paraula) {
    int a = 0, e = 0, i = 0, o = 0, u = 0;

    for (char c : paraula) {
        c = tolower(c); // ignora majúscules/minúscules
        switch(c) {
            case 'a': a++; break;
            case 'e': e++; break;
            case 'i': i++; break;
            case 'o': o++; break;
            case 'u': u++; break;
        }
    }

    cout << "Hi ha " << a << " a's, "
         << e << " e's, "
         << i << " i's, "
         << o << " o's i "
         << u << " u's." << endl;
}

int main() {
    // Proves amb exemples
    string p1 = "Ratapinyada";
    string p2 = "OpenAI GPT";
    string p3 = "Programacio";

    cout << p1 << ": ";
    comptar_vocals(p1); // Hi ha 4 a's, 0 e's, 1 i's, 0 o's i 0 u's
    cout << p2 << ": ";
    comptar_vocals(p2);
    cout << p3 << ": ";
    comptar_vocals(p3);

    // Prova amb paraula introduïda per l'usuari
    string paraula_usuari;
    cout << "Introdueix una paraula: ";
    cin >> paraula_usuari;

    comptar_vocals(paraula_usuari);

    return 0;
}
