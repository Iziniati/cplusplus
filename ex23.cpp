#include <iostream>
#include <string>
#include <cmath>
using namespace std;

// Funció que converteix un binari (string) a enter decimal
int binari_a_decimal(const string& binari) {
    int decimal = 0;
    int mida = binari.length();

    for (int i = 0; i < mida; i++) {
        if (binari[i] == '1') {
            decimal += pow(2, mida - i - 1);
        } else if (binari[i] != '0') {
            cerr << "Error: caràcter no vàlid en el binari!" << endl;
            return -1;
        }
    }

    return decimal;
}

int main() {
    string binari;

    cout << "Introdueix un número binari: ";
    cin >> binari;

    int decimal = binari_a_decimal(binari);

    if (decimal != -1) {
        cout << "Equivalència decimal: " << decimal << endl;
    }

    // Proves amb exemples fixos
    cout << "1010 -> " << binari_a_decimal("1010") << endl; // 10
    cout << "1111 -> " << binari_a_decimal("1111") << endl; // 15
    cout << "1001 -> " << binari_a_decimal("1001") << endl; // 9

    return 0;
}