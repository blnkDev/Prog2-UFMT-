#include <iostream>
#include <string>
#include <exception>
using namespace std;

class MinhaExcecao : public exception {
public:
    const char* what() const noexcept override {
        return "MinhaExcecao: algo deu errado!";
    }
};

class Recurso {
    string nome;
public:
    Recurso(string n) : nome(n) { cout << "Construindo " << nome << endl; }
    ~Recurso() { cout << "Destruindo " << nome << endl; }
};

void funcaoC() {
    Recurso c("C");
    throw MinhaExcecao();
}

void funcaoB() {
    Recurso b("B");
    funcaoC();
}

void funcaoA() {
    Recurso a("A");
    funcaoB();
}

int somar(int x, int y) noexcept { return x + y; }

int main() {
    try {
        funcaoA();
    } catch (const exception& e) {
        cout << "Capturada: " << e.what() << endl;
    }
    cout << "Soma (noexcept): " << somar(2, 3) << endl;
    return 0;
}

/*
Stack unwinding: ao lancar a excecao em funcaoC, a pilha eh "desenrolada" ate
achar um catch. Os objetos locais sao destruidos na ordem inversa da construcao:
C, depois B, depois A, e so entao o catch do main e executado.

noexcept: indica que a funcao nao lanca excecoes. Permite otimizacoes do
compilador e, se uma excecao escapar mesmo assim, o programa chama
std::terminate().
*/
