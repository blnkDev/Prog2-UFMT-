#include <iostream>
using namespace std;

class Dispositivo {
public:
    int identificador;

    void exibirId(){
        cout << "Id: " << identificador << endl;
    }
};

// sem o virtual aqui a Multifuncional teria dois Dispositivo dentro dela
class Impressora : virtual public Dispositivo {
public:
    void imprimir(){
        cout << "Imprimindo..." << endl;
    }
};

class Scanner : virtual public Dispositivo {
public:
    void escanear(){
        cout << "Escaneando..." << endl;
    }
};

class Multifuncional : public Impressora, public Scanner {
};

int main() {

    Multifuncional m;
    m.identificador = 42;
    m.exibirId();
    m.imprimir();
    m.escanear();

    // mostra que e o mesmo Dispositivo pelos dois caminhos
    cout << "Pela Impressora: " << m.Impressora::identificador << endl;
    cout << "Pelo Scanner: " << m.Scanner::identificador << endl;

    return 0;
}

/*
Explicacao:
Sem heranca virtual (class Impressora : public Dispositivo, e igual no
Scanner), a Multifuncional recebe duas copias do Dispositivo, uma vinda
da Impressora e outra do Scanner. Ai m.identificador e m.exibirId() dao
erro de compilacao por ambiguidade, porque o compilador nao sabe qual
das duas copias usar. Teria que escrever m.Impressora::identificador ou
m.Scanner::identificador, e cada um poderia ter um valor diferente.

Esse e o problema do diamante: Dispositivo no topo, Impressora e Scanner
no meio e Multifuncional embaixo, formando um losango.

Com "virtual public Dispositivo" as duas classes do meio compartilham um
unico Dispositivo, entao a Multifuncional tem so um identificador e o
acesso direto funciona.
*/
