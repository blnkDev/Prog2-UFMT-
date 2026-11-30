#include <iostream>
#include <string>
using namespace std;

class Produto {
private:
    int codigo;
    string descricao;
    double preco;
public:
    Produto(int codigo, string descricao, double preco) {
        this->codigo = codigo;
        this->descricao = descricao;
        this->preco = 1;
        setPreco(preco);
    }
    int getCodigo() { return codigo; }
    string getDescricao() { return descricao; }
    double getPreco() { return preco; }
    void setPreco(double preco) {
        if (preco > 0) this->preco = preco;
        else cout << "Preco invalido!" << endl;
    }
};
int main() {
    Produto produto(1, "Caderno", 15);
    cout << produto.getCodigo() << " - " << produto.getDescricao() << " - " << produto.getPreco() << endl;
    produto.setPreco(20);
    produto.setPreco(0);
    produto.setPreco(-5);
    cout << "Preco final: " << produto.getPreco() << endl;
    return 0;
}
