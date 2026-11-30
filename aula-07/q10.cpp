#include <iostream>
#include <string>
using namespace std;

class Pessoa {
private:
    string nome;
    int idade;
public:
    Pessoa(string nome, int idade) {
        this->nome = nome;
        this->idade = 0;
        setIdade(idade);
    }
    string getNome() { return nome; }
    int getIdade() { return idade; }
    void setIdade(int idade) {
        if (idade >= 0) this->idade = idade;
        else cout << "Idade invalida!" << endl;
    }
};
int main() {
    Pessoa pessoas[3] = {
        Pessoa("Ana", 20),
        Pessoa("Bruno", 25),
        Pessoa("Carlos", 18)
    };
    pessoas[0].setIdade(21);
    pessoas[1].setIdade(-5);
    for (int i = 0; i < 3; i++) {
        cout << pessoas[i].getNome() << " - " << pessoas[i].getIdade() << " anos" << endl;
    }
    return 0;
}
