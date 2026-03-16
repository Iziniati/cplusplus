#include <iostream>
#include <cmath>   // per pow
#include <iomanip> // per setprecision
using namespace std;

int main() {
    double capital, interes;
    int anys;

    // Introduir capital amb control de límits
    do {
        cout << "Introdueix el capital inicial (50000€ - 800000€): ";
        cin >> capital;
        if (capital < 50000 || capital > 800000)
            cout << "Error: capital fora de límit!\n";
    } while (capital < 50000 || capital > 800000);

    // Introduir interés amb control de límits
    do {
        cout << "Introdueix l'interès anual (%) (0.5 - 13): ";
        cin >> interes;
        if (interes < 0.5 || interes > 13)
            cout << "Error: interés fora de límit!\n";
    } while (interes < 0.5 || interes > 13);

    // Introduir anys amb control de límits
    do {
        cout << "Introdueix el número d'anys (3 - 40): ";
        cin >> anys;
        if (anys < 3 || anys > 40)
            cout << "Error: anys fora de límit!\n";
    } while (anys < 3 || anys > 40);

    // Càlcul del capital final
    double capital_final = capital * pow(1 + interes/100, anys);

    // Mostrar resultat amb 2 decimals
    cout << fixed << setprecision(2);
    cout << "El capital final després de " << anys << " anys serà: " 
         << capital_final << "€" << endl;

    return 0;
}