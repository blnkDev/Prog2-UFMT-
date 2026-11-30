#include <iostream>
#include <cstring>
#include <utility>
using namespace std;

class StringSegura {
private:
    char *texto;

public:
    StringSegura(const char *t){
        texto = new char[strlen(t) + 1];
        strcpy(texto, t);
    }

    // copia por construcao continua permitida (copia profunda)
    StringSegura(const StringSegura &outra){
        texto = new char[strlen(outra.texto) + 1];
        strcpy(texto, outra.texto);
    }

    // proibe a atribuicao por copia (a = b)
    StringSegura& operator=(const StringSegura &outra) = delete;

    // movimentacao: "rouba" o ponteiro do outro objeto
    StringSegura(StringSegura &&outra){
        texto = outra.texto;
        outra.texto = nullptr;
    }

    StringSegura& operator=(StringSegura &&outra){
        if (this != &outra){
            delete[] texto;
            texto = outra.texto;
            outra.texto = nullptr;
        }
        return *this;
    }

    ~StringSegura(){
        delete[] texto;
    }

    void exibir(){
        if (texto != nullptr){
            cout << texto << endl;
        } else {
            cout << "(vazia)" << endl;
        }
    }
};

// classe simples so pra mostrar o = default
class Ponto {
public:
    int x = 0;
    int y = 0;

    Ponto() = default;
    Ponto(int a, int b){
        x = a;
        y = b;
    }
};

int main() {

    StringSegura s1("Ola");
    StringSegura s2 = s1;          // ok: construtor de copia
    StringSegura s3 = move(s1);    // ok: construtor de movimentacao

    StringSegura s4("Mundo");
    s4 = move(s3);                 // ok: atribuicao por movimentacao

    // s2 = s4;                    // ERRO: operator= de copia foi deletado

    cout << "s1: "; s1.exibir();
    cout << "s2: "; s2.exibir();
    cout << "s3: "; s3.exibir();
    cout << "s4: "; s4.exibir();

    Ponto p1;                      // ok por causa do = default
    Ponto p2(3, 4);
    cout << "\np1: " << p1.x << ", " << p1.y << endl;
    cout << "p2: " << p2.x << ", " << p2.y << endl;

    return 0;
}

/*
Explicacao:
= delete: o operator= de copia foi deletado, entao "s2 = s4;" nao compila
(o erro e algo como "use of deleted function"). Assim nao tem risco de
uma atribuicao rasa compartilhar o mesmo ponteiro.

= default: no Ponto, como eu criei um construtor com parametros, o
compilador para de gerar o construtor padrao. Com "Ponto() = default;"
eu peco pra ele gerar de novo, entao "Ponto p1;" funciona.
Nao usei = default nos metodos da StringSegura porque ela tem ponteiro,
e a versao gerada pelo compilador faria copia rasa.

Movimentacao: o construtor e o operator= com && pegam o ponteiro do
objeto temporario e deixam o outro com nullptr, sem alocar nem copiar
nada. Depois do move, s1 e s3 ficam vazias.
*/
