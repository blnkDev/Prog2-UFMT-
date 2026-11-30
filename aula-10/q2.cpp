#include <iostream>
#include <string>
using namespace std;

class Veiculo {
public:
    string marca;

    virtual void emitirSom(){
        cout << "Vrummm... (barulho do motor)" << endl;
    }
};

class Carro : public Veiculo {
public:
    int numeroPortas;

    void emitirSom() override {
        cout << "Bi bi! (buzina do carro)" << endl;
    }
};

class Motocicleta : public Veiculo {
public:
    void emitirSom() override {
        cout << "Fom fom! (buzina da moto)" << endl;
    }
};

int main() {

    Veiculo v;
    Carro c;
    Motocicleta m;

    cout << "Veiculo: "; v.emitirSom();
    cout << "Carro: "; c.emitirSom();
    cout << "Moto: "; m.emitirSom();

    return 0;
}
