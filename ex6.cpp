#include <iostream>
#include <limits> // per std::numeric_limits

using namespace std;

int main() {
    double num1, num2;
    char operacio;

    cout << "Calculadora bàsica (admet enters i decimals)\n";

    cout << "Introdueix el primer nombre: ";
    while (!(cin >> num1)) {
        cout << "Entrada no vàlida. Torna-ho a provar: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Introdueix l'operació (+, -, *, /): ";
    cin >> operacio;

    cout << "Introdueix el segon nombre: ";
    while (!(cin >> num2)) {
        cout << "Entrada no vàlida. Torna-ho a provar: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    switch (operacio) {
        case '+':
            cout << "Resultat: " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Resultat: " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Resultat: " << num1 * num2 << endl;
            break;
        case '/':
            if (num2 == 0) {
                cout << "Error: divisió per zero!" << endl;
            } else {
                cout << "Resultat: " << num1 / num2 << endl;
            }
            break;
        default:
            cout << "Operació no reconeguda!" << endl;
            break;
    }

    return 0;
}