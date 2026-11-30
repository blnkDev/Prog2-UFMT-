#include <iostream>
#include <string>
using namespace std;

class Retangulo {
private:
    double largura;
    double altura;
public:
    Retangulo(double largura, double altura) {
        this->largura = 1;
        this->altura = 1;
        setLargura(largura);
        setAltura(altura);
    }
    double getLargura() { return largura; }
    double getAltura() { return altura; }
    void setLargura(double largura) {
        if (largura > 0) this->largura = largura;
        else cout << "Largura invalida!" << endl;
    }
    void setAltura(double altura) {
        if (altura > 0) this->altura = altura;
        else cout << "Altura invalida!" << endl;
    }
    double calcularArea() { return largura * altura; }
    double calcularPerimetro() { return 2 * (largura + altura); }
};
int main() {
    Retangulo r1(3, 4);
    Retangulo r2(5, 6);
    cout << "Retangulo 1: " << r1.getLargura() << " x " << r1.getAltura()
         << ", area = " << r1.calcularArea() << ", perimetro = " << r1.calcularPerimetro() << endl;
    cout << "Retangulo 2: " << r2.getLargura() << " x " << r2.getAltura()
         << ", area = " << r2.calcularArea() << ", perimetro = " << r2.calcularPerimetro() << endl;
    if (r1.calcularArea() > r2.calcularArea()) cout << "O retangulo 1 tem maior area." << endl;
    else if (r1.calcularArea() < r2.calcularArea()) cout << "O retangulo 2 tem maior area." << endl;
    else cout << "As areas sao iguais." << endl;
    if (r1.calcularPerimetro() > r2.calcularPerimetro()) cout << "O retangulo 1 tem maior perimetro." << endl;
    else if (r1.calcularPerimetro() < r2.calcularPerimetro()) cout << "O retangulo 2 tem maior perimetro." << endl;
    else cout << "Os perimetros sao iguais." << endl;
    r1.setLargura(0);
    r1.setAltura(-2);
    cout << "Dimensoes finais do retangulo 1: " << r1.getLargura() << " x " << r1.getAltura() << endl;
    return 0;
}
