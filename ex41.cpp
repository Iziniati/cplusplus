#include <iostream>
#include <vector>
using namespace std;

string esta_ordenada(const vector<int>& llista) {
    bool ascendent = true;
    bool descendent = true;

    for (int i = 1; i < llista.size(); i++) {
        if (llista[i] < llista[i-1]) {
            ascendent = false;
        }
        if (llista[i] > llista[i-1]) {
            descendent = false;
        }
    }

    if (ascendent)
        return "esta ordenada de forma ascendent";
    else if (descendent)
        return "esta ordenada de forma descendent";
    else
        return "no esta ordenada";
}

int main() {
    vector<int> a = {3,2,1};
    vector<int> b = {4,5,6};
    vector<int> c = {3,5,2,8};

    cout << "a: " << esta_ordenada(a) << endl;
    cout << "b: " << esta_ordenada(b) << endl;
    cout << "c: " << esta_ordenada(c) << endl;

    return 0;
}