#include <iostream>
#include <string>
using namespace std;

class Veiculo {
public:
    string marca;
};

class Carro : public Veiculo {
public:
    int numeroPortas;
};

int main() {

    Carro c;
    c.marca = "Fiat";       // herdado de Veiculo
    c.numeroPortas = 4;     // proprio do Carro

    cout << "Marca: " << c.marca << endl;
    cout << "Portas: " << c.numeroPortas << endl;

    return 0;
}
