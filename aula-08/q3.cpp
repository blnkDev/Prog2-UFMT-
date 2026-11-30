#include <iostream>
#include <string>
using namespace std;

class Produto {
private:
    const int codigo;
    string nome;
    double preco;

public:
    Produto(int c, string n, double p) : codigo(c), nome(n), preco(p) {
    }

    void exibir(){
        cout << "Codigo: " << codigo << endl;
        cout << "Nome: " << nome << endl;
        cout << "Preco: R$ " << preco << endl;
    }
};

int main() {

    Produto p1(101, "Teclado", 150.90);
    Produto p2(102, "Mouse", 79.50);

    p1.exibir();
    cout << endl;
    p2.exibir();

    return 0;
}

/*
Explicacao:
Um atributo const precisa receber o valor no momento em que e criado.
A lista de inicializacao roda antes do corpo do construtor, entao e o
unico lugar onde da pra inicializar o codigo.

Se eu fizesse assim:
    Produto(int c, string n, double p){
        codigo = c;   // ERRO: nao pode atribuir em const
        nome = n;
        preco = p;
    }
nao compila, porque dentro do corpo o objeto ja foi criado e o codigo
ja existe, ai seria uma atribuicao e nao uma inicializacao.

Para nome e preco funcionaria das duas formas, mas com a lista o
string ja e construido direto com o valor, sem criar vazio primeiro e
depois atribuir.
*/
