#include <iostream>
#include <vector>
#include <string>
using namespace std;

// ------------------------- Classe base Animal -------------------------
class Animal {
public:
    string especie;
    int edat;

    Animal(string esp, int ed) : especie(esp), edat(ed) {}
    virtual void xerrar() = 0;    // mètode abstracte
    virtual void mourem() = 0;    // mètode abstracte
    virtual void quisoc() {       // mètode comú
        cout << "Sóc un " << especie << " de " << edat << " anys." << endl;
    }

    virtual ~Animal() {}  // destructor virtual
};

// ------------------------- Subclasses -------------------------

class Cavall : virtual public Animal {
public:
    Cavall(int ed) : Animal("Cavall", ed) {}
    void xerrar() override { cout << "Neigh!" << endl; }
    void mourem() override { cout << "Corre per l'estable" << endl; }
};

class Dofi : public Animal {
public:
    Dofi(int ed) : Animal("Dofí", ed) {}
    void xerrar() override { cout << "Clicks i xiulets" << endl; }
    void mourem() override { cout << "Neda ràpidament" << endl; }
};

class Abella : public Animal {
public:
    Abella(int ed) : Animal("Abella", ed) {}
    void xerrar() override { cout << "Bzzz" << endl; }
    void mourem() override { cout << "Vola de flor en flor" << endl; }
    void picar() { cout << "Picant amb el ferró!" << endl; }
};

class Humà : virtual public Animal {
public:
    string nom;
    Humà(string n, int ed) : Animal("Humà", ed), nom(n) {}
    void xerrar() override { cout << "Hola, em dic " << nom << endl; }
    void mourem() override { cout << "Camina sobre dues cames" << endl; }
};

class Fiet : public Humà {
public:
    vector<string> pares;
    // Correcció: inicialitzem Animal perquè Humà hereta virtualment
    Fiet(string n, int ed, vector<string> p) 
        : Animal("Humà", ed), Humà(n, ed), pares(p) {}

    void nompares() {
        cout << "Els meus pares són: ";
        for (auto& p : pares) cout << p << " ";
        cout << endl;
    }
};

class Centaure : public Cavall, public Humà {
public:
    // Correcció: inicialitzem Animal directament
    Centaure(string n, int ed) 
        : Animal("Centaure", ed), Cavall(ed), Humà(n, ed) {}
    void xerrar() override { cout << "Hola, sóc un centaure!" << endl; }
    void mourem() override { cout << "Corre amb potència i camina amb elegància" << endl; }
};

// ------------------------- Classe sense relació -------------------------
class Xou {
public:
    void xerrar() { cout << "Xou en escena!" << endl; }
    void mourem() { cout << "Es mou per l'escenari" << endl; }
    void quisoc() { cout << "Sóc un xou!" << endl; }
};

// ------------------------- Main -------------------------
int main() {

    // Creem instàncies
    Cavall c1(5);
    Dofi d1(3);
    Abella a1(1);
    Humà h1("Joan", 30);
    Fiet f1("Pau", 10, {"Anna", "Marc"});
    Centaure cent("Cen", 7);
    Xou x1;

    // Llista de punteros a Animal
    vector<Animal*> animals = {&c1, &d1, &a1, &h1, &f1, &cent};

    cout << "--- Cridem els mètodes de Animal ---" << endl;
    for (auto ani : animals) {
        ani->quisoc();
        ani->xerrar();
        ani->mourem();
        cout << endl;
    }

    // Cridem el mètode picar de l'Abella
    cout << "--- Abella pica ---" << endl;
    a1.picar();
    cout << endl;

    // Cridem nompares del Fiet
    cout << "--- Nom dels pares del Fiet ---" << endl;
    f1.nompares();
    cout << endl;

    // Cridem mètodes de Xou
    cout << "--- Mètodes de Xou ---" << endl;
    x1.quisoc();
    x1.xerrar();
    x1.mourem();

    return 0;
}