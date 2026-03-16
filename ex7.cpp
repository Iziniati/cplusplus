#include <iostream>
#include <limits>
#include <string>
#include <algorithm>

using namespace std;

// Funció per convertir decimal a qualsevol base (2-16)
string decimalABase(long long num, int base) {
    if (num == 0) return "0";

    string digits = "0123456789ABCDEF";
    string resultat = "";
    bool negatiu = false;

    if (num < 0) {
        negatiu = true;
        num = -num;
    }

    while (num > 0) {
        resultat += digits[num % base];
        num /= base;
    }

    if (negatiu)
        resultat += "-";

    reverse(resultat.begin(), resultat.end());
    return resultat;
}

// Funció per convertir qualsevol base (2-16) a decimal
long long baseADecimal(string num, int base) {
    return stoll(num, nullptr, base);
}

int main() {
    int opcio;

    cout << "=== CALCULADORA ===\n";
    cout << "1. Operacions bàsiques (+, -, *, /)\n";
    cout << "2. Canvi de base\n";
    cout << "Escull una opció: ";
    cin >> opcio;

    if (opcio == 1) {
        double num1, num2;
        char operacio;

        cout << "Introdueix el primer nombre: ";
        cin >> num1;

        cout << "Operació (+, -, *, /): ";
        cin >> operacio;

        cout << "Introdueix el segon nombre: ";
        cin >> num2;

        switch (operacio) {
            case '+': cout << "Resultat: " << num1 + num2 << endl; break;
            case '-': cout << "Resultat: " << num1 - num2 << endl; break;
            case '*': cout << "Resultat: " << num1 * num2 << endl; break;
            case '/':
                if (num2 == 0)
                    cout << "Error: divisió per zero!" << endl;
                else
                    cout << "Resultat: " << num1 / num2 << endl;
                break;
            default:
                cout << "Operació no vàlida!" << endl;
        }

    } else if (opcio == 2) {
        int baseOrigen, baseDesti;
        string numero;

        cout << "Base origen (2, 8, 10, 16): ";
        cin >> baseOrigen;

        cout << "Introdueix el nombre: ";
        cin >> numero;

        cout << "Base destí (2, 8, 10, 16): ";
        cin >> baseDesti;

        long long decimal = baseADecimal(numero, baseOrigen);
        string resultat = decimalABase(decimal, baseDesti);

        cout << "Resultat: " << resultat << endl;
    } else {
        cout << "Opció no vàlida." << endl;
    }

    return 0;
}