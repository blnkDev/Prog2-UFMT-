#include <iostream>
using namespace std;

class Veiculo {
public:
    virtual void emitirSom(){
        cout << "Vrummm... (barulho do motor)" << endl;
    }

    // mesmo metodo so que sem virtual, pra comparar
    void emitirSomSemVirtual(){
        cout << "Vrummm... (barulho do motor)" << endl;
    }
};

class Carro : public Veiculo {
public:
    void emitirSom() override {
        cout << "Bi bi! (buzina do carro)" << endl;
    }

    void emitirSomSemVirtual(){
        cout << "Bi bi! (buzina do carro)" << endl;
    }
};

class Motocicleta : public Veiculo {
public:
    void emitirSom() override {
        cout << "Fom fom! (buzina da moto)" << endl;
    }

    void emitirSomSemVirtual(){
        cout << "Fom fom! (buzina da moto)" << endl;
    }
};

int main() {

    Veiculo v;
    Carro c;
    Motocicleta m;

    Veiculo *veiculos[3] = {&v, &c, &m};

    cout << "Com virtual:" << endl;
    for (int i = 0; i < 3; i++){
        veiculos[i]->emitirSom();
    }

    cout << "\nSem virtual:" << endl;
    for (int i = 0; i < 3; i++){
        veiculos[i]->emitirSomSemVirtual();
    }

    return 0;
}

/*
Explicacao:
Com virtual cada objeto chamou a sua propria versao (motor, buzina do
carro e buzina da moto), mesmo sendo acessado por um ponteiro Veiculo*.

Sem virtual todos chamaram a versao do Veiculo, porque o compilador olha
so o tipo do ponteiro (Veiculo*) e nao o tipo real do objeto.

- Vinculacao estatica: a funcao chamada e decidida na compilacao, pelo
  tipo do ponteiro/referencia. E o que acontece sem virtual.
- Vinculacao dinamica: a funcao e decidida durante a execucao, pelo tipo
  real do objeto (atraves da tabela virtual). E o que acontece com
  virtual, e e isso que permite o polimorfismo.
*/
