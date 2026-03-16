#include <iostream>
using namespace std;

int main() {
    int max_files = 3; // el punt més ampli del triangle

    // Primera part: creixent
    for (int i = 1; i <= max_files; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    // Segona part: decreixent
    for (int i = max_files - 1; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}