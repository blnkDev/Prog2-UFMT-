#include <iostream>
using namespace std;

class Retangulo {
private:
    double largura;
    double altura;

public:
    Retangulo(){
        largura = 1;
        altura = 1;
    }

    Retangulo(double l, double a){
        largura = l;
        altura = a;
    }

    // quadrado
    Retangulo(double lado){
        largura = lado;
        altura = lado;
    }

    double area(){
        return largura * altura;
    }

    double perimetro(){
        return 2 * (largura + altura);
    }
};

int main() {

    Retangulo r1;
    Retangulo r2(4, 2.5);
    Retangulo r3(3);

    cout << "Padrao (1x1) -> Area: " << r1.area() << " Perimetro: " << r1.perimetro() << endl;
    cout << "Retangulo (4x2.5) -> Area: " << r2.area() << " Perimetro: " << r2.perimetro() << endl;
    cout << "Quadrado (3) -> Area: " << r3.area() << " Perimetro: " << r3.perimetro() << endl;

    return 0;
}

/*
Explicacao:
Os tres construtores tem o mesmo nome, o compilador escolhe qual usar
pela quantidade de argumentos passados (0, 1 ou 2).
*/
