#include <iostream>
#include <string>
using namespace std;

// Funció que compta les lletres majúscules en una cadena
int comptar_majuscules(const string& text) {
    int comptador = 0;
    for (char c : text) {
        if (c >= 'A' && c <= 'Z') { // comprovem si és majúscula
            comptador++;
        }
    }
    return comptador;
}

int main() {
    // Proves amb diferents exemples
    string s1 = "HolaMón";
    string s2 = "OpenAI GPT";
    string s3 = "c++ programming";
    string s4 = "ABCdefGHI";

    cout << s1 << " -> Majúscules: " << comptar_majuscules(s1) << endl; // 2
    cout << s2 << " -> Majúscules: " << comptar_majuscules(s2) << endl; // 6
    cout << s3 << " -> Majúscules: " << comptar_majuscules(s3) << endl; // 0
    cout << s4 << " -> Majúscules: " << comptar_majuscules(s4) << endl; // 6

    // Prova amb entrada de l'usuari
    string entrada;
    cout << "Introdueix una cadena: ";
    getline(cin, entrada);

    cout << "Nombre de lletres majúscules: " << comptar_majuscules(entrada) << endl;

    return 0;
}