#include <iostream>
#include <string>
using namespace std;

class Gato {
private:
    string nome;
    int idade;
    double peso;
public:
    Gato(string nome, int idade, double peso) {
        this->nome = nome;
        this->idade = idade;
        this->peso = 1;
        setPeso(peso);
    }
    string getNome() { return nome; }
    int getIdade() { return idade; }
    double getPeso() { return peso; }
    void setPeso(double peso) {
        if (peso > 0) this->peso = peso;
        else cout << "Peso invalido!" << endl;
    }
};
int main() {
    Gato gato("Mingau", 3, 4.5);
    cout << gato.getNome() << " - " << gato.getIdade() << " anos - " << gato.getPeso() << " kg" << endl;
    gato.setPeso(5);
    gato.setPeso(0);
    gato.setPeso(-2);
    cout << "Peso final: " << gato.getPeso() << endl;
    return 0;
}
