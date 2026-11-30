#include <iostream>
#include <string>
using namespace std;

class FormaGeometrica {
public:
    virtual double calcularArea() = 0;
    virtual double calcularPerimetro() = 0;
    virtual string nome() = 0;
    virtual ~FormaGeometrica() {}
};

class Retangulo : public FormaGeometrica {
private:
    double largura, altura;

public:
    Retangulo(double l, double a){
        largura = l;
        altura = a;
    }

    double calcularArea() override {
        return largura * altura;
    }

    double calcularPerimetro() override {
        return 2 * (largura + altura);
    }

    string nome() override {
        return "Retangulo";
    }
};

class Circulo : public FormaGeometrica {
private:
    double raio;

public:
    Circulo(double r){
        raio = r;
    }

    double calcularArea() override {
        return 3.14159 * raio * raio;
    }

    double calcularPerimetro() override {
        return 2 * 3.14159 * raio;
    }

    string nome() override {
        return "Circulo";
    }
};

int main() {

    FormaGeometrica *formas[3];
    formas[0] = new Retangulo(4, 5);
    formas[1] = new Circulo(3);
    formas[2] = new Retangulo(3, 3);

    for (int i = 0; i < 3; i++){
        cout << formas[i]->nome() << ": area = " << formas[i]->calcularArea()
             << ", perimetro = " << formas[i]->calcularPerimetro() << endl;
    }

    // FormaGeometrica f;   // ERRO: nao da pra instanciar classe abstrata

    for (int i = 0; i < 3; i++){
        delete formas[i];
    }

    return 0;
}

/*
Explicacao:
FormaGeometrica tem funcoes virtuais puras (= 0), ou seja, ela declara
os metodos mas nao implementa. Por isso ela e abstrata e nao pode ser
instanciada: se desse pra criar um objeto dela, chamar calcularArea()
nao teria codigo nenhum pra executar.
Ela serve so como "molde": as derivadas sao obrigadas a implementar os
metodos, e da pra usar ponteiros FormaGeometrica* pra tratar todas as
formas do mesmo jeito.
*/
