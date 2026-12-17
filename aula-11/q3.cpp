#include <iostream>
#include <string>
using namespace std;

class Produto {
private:
    string nome;
    double preco;
    int estoque;

public:
    Produto(string n, double p, int e) : nome(n), preco(p), estoque(e) {}

    friend void exibirProduto(const Produto& p);
};

void exibirProduto(const Produto& p) {
    cout << "Produto: " << p.nome << endl;
    cout << "Preco: R$ " << p.preco << endl;
    cout << "Estoque: " << p.estoque << endl;
}

int main() {
    Produto p("Caderno", 15.9, 40);
    exibirProduto(p);
    return 0;
}

/*
Amizade em excesso enfraquece o encapsulamento: cada friend passa a depender
dos detalhes internos da classe. Se a representacao interna
mudar, todos os amigos precisam ser alterados, e fica dificil saber quem mexe
nos dados. Deve ser usada so quando realmente necessario.
*/
