#include <iostream>
using namespace std;

class Rasa {
public:
    int *valor;

    Rasa(int v){
        valor = new int(v);
    }
    // sem construtor de copia -> o compilador gera um que copia so o ponteiro
};

class Profunda {
public:
    int *valor;

    Profunda(int v){
        valor = new int(v);
    }

    Profunda(const Profunda &outro){
        valor = new int(*outro.valor);
    }

    ~Profunda(){
        delete valor;
    }
};

int main() {

    Rasa a(10);
    Rasa b = a;

    cout << "--- Copia rasa ---" << endl;
    cout << "Endereco em a: " << a.valor << endl;
    cout << "Endereco em b: " << b.valor << endl;

    *b.valor = 99;
    cout << "Mudei so o b, mas a vale: " << *a.valor << endl;

    delete a.valor; // libera uma vez so, senao seria delete duplo

    Profunda c(10);
    Profunda d = c;

    cout << "\n--- Copia profunda ---" << endl;
    cout << "Endereco em c: " << c.valor << endl;
    cout << "Endereco em d: " << d.valor << endl;

    *d.valor = 99;
    cout << "Mudei so o d, e c continua: " << *c.valor << endl;

    return 0;
}

/*
Explicacao:
O construtor de copia padrao copia membro a membro. Como o membro e um
ponteiro, ele copia so o endereco, entao a e b apontam pro MESMO int.

Problemas:
- alterar *b.valor altera tambem o a (como mostra o programa);
- se a classe tiver destrutor com delete, quando um objeto e destruido
  o outro fica com ponteiro solto (dangling), e quando o segundo for
  destruido acontece delete duplo, que e comportamento indefinido
  (pode travar o programa).
Por isso na classe Rasa eu nao coloquei destrutor e liberei na mao.

A copia profunda resolve alocando um novo int e copiando o VALOR,
assim cada objeto tem sua propria memoria e pode ser alterado ou
destruido sem afetar o outro.
*/
