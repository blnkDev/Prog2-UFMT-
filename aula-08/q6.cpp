#include <iostream>
#include <string>
using namespace std;

class Registro {
private:
    string nome;

public:
    Registro(string n){
        nome = n;
        cout << "Criando " << nome << endl;
    }

    ~Registro(){
        cout << "Destruindo " << nome << endl;
    }
};

void funcao(){
    Registro r3("r3 (dentro da funcao)");
}

int main() {

    Registro r1("r1 (main)");

    {
        Registro r2("r2 (bloco)");
    }

    funcao();

    cout << "Fim do main" << endl;

    return 0;
}

/*
Saida:
Criando r1 (main)
Criando r2 (bloco)
Destruindo r2 (bloco)
Criando r3 (dentro da funcao)
Destruindo r3 (dentro da funcao)
Fim do main
Destruindo r1 (main)

Explicacao:
Objetos locais ficam na pilha e so existem dentro do escopo onde foram
criados. Quando chega no } o escopo acaba e o destrutor e chamado.
O r2 morre no fim do bloco, o r3 no fim da funcao e o r1 so no fim do
main. Se tivesse mais de um objeto no mesmo escopo, eles seriam
destruidos na ordem inversa da criacao.
*/
