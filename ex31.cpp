#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

// Funció que genera un codi aleatori de 4 xifres (0-9)
vector<int> generar_codi(int longitud = 4) {
    vector<int> codi(longitud);
    srand(static_cast<unsigned int>(time(0)));
    for (int i = 0; i < longitud; i++) {
        codi[i] = rand() % 10; // xifres de 0 a 9
    }
    return codi;
}

// Funció per llegir el codi de l'usuari
vector<int> llegir_intent(int longitud = 4) {
    vector<int> intent(longitud);
    string entrada;
    while (true) {
        cout << "Introdueix un codi de " << longitud << " xifres: ";
        cin >> entrada;
        if (entrada.length() != longitud) {
            cout << "Error: el codi ha de tenir " << longitud << " xifres.\n";
            continue;
        }
        bool valid = true;
        for (int i = 0; i < longitud; i++) {
            if (!isdigit(entrada[i])) {
                valid = false;
                break;
            }
            intent[i] = entrada[i] - '0';
        }
        if (valid) break;
        else cout << "Error: només s'admeten xifres (0-9).\n";
    }
    return intent;
}

// Funció que compara l'intent amb el codi secret
void comparar_codis(const vector<int>& codi, const vector<int>& intent, int& encerts, int& coincidencies) {
    encerts = 0;
    coincidencies = 0;

    vector<bool> codi_usat(4, false);
    vector<bool> intent_usat(4, false);

    // Primer pas: comptar encerts (mateixa posició i número)
    for (int i = 0; i < 4; i++) {
        if (intent[i] == codi[i]) {
            encerts++;
            codi_usat[i] = true;
            intent_usat[i] = true;
        }
    }

    // Segon pas: comptar coincidències (mateix número però posició diferent)
    for (int i = 0; i < 4; i++) {
        if (intent_usat[i]) continue;
        for (int j = 0; j < 4; j++) {
            if (codi_usat[j]) continue;
            if (intent[i] == codi[j]) {
                coincidencies++;
                codi_usat[j] = true;
                break;
            }
        }
    }
}

int main() {
    cout << "Benvingut a MasterMind simplificat!\n";
    vector<int> codi_secret = generar_codi();

    int intents = 0;
    while (true) {
        intents++;
        vector<int> intent = llegir_intent();

        int encerts, coincidencies;
        comparar_codis(codi_secret, intent, encerts, coincidencies);

        if (encerts == 4) {
            cout << "Enhorabona! Has encertat el codi secret en " << intents << " intents.\n";
            break;
        } else {
            cout << "Encerts: " << encerts << ", Coincidències: " << coincidencies << "\n\n";
        }
    }

    cout << "El codi secret era: ";
    for (int x : codi_secret) cout << x;
    cout << endl;

    return 0;
}