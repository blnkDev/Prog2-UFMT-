#include <iostream>
#include <string>
using namespace std;

class Funcionario {
public:
    string nome;

protected:
    double salario;

private:
    string documento;

public:
    Funcionario(string n, double s, string d){
        nome = n;
        salario = s;
        documento = d;
    }

    string getDocumento(){
        return documento;
    }
};

class Gerente : public Funcionario {
public:
    Gerente(string n, double s, string d) : Funcionario(n, s, d) {}

    void exibir(){
        cout << "Nome: " << nome << endl;          // public: ok
        cout << "Salario: " << salario << endl;    // protected: ok dentro da derivada
        // cout << documento;                      // private: ERRO, so a Funcionario acessa
        cout << "Documento: " << getDocumento() << endl; // so pelo metodo publico
    }

    void darAumento(double valor){
        salario += valor;
    }
};

int main() {

    Gerente g("Ana", 8000, "123.456.789-00");
    g.exibir();

    g.darAumento(1000);
    cout << "\nDepois do aumento:" << endl;
    g.exibir();

    cout << "\nNo main:" << endl;
    cout << "g.nome = " << g.nome << endl;   // public: ok
    // cout << g.salario;                    // protected: ERRO fora da classe
    // cout << g.documento;                  // private: ERRO fora da classe

    return 0;
}

/*
Explicacao:
- public: qualquer um acessa (a propria classe, a derivada e o main).
- protected: a propria classe e as derivadas acessam, mas o main nao.
- private: so a propria classe acessa. Nem a derivada consegue, por isso
  o Gerente precisa do getDocumento() pra ver o documento.

Tipo de heranca:
- heranca public: os membros mantem a visibilidade (public continua
  public e protected continua protected). Foi a usada aqui.
- heranca protected: o que era public vira protected na derivada, entao
  o main nao conseguiria mais acessar g.nome.
- heranca private: public e protected viram private na derivada.
Em todos os casos o private da base continua inacessivel pra derivada.
*/
