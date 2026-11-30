#include <iostream>
using namespace std;

// quadrado
double calcularArea(double lado){
    return lado * lado;
}

// retangulo
double calcularArea(double largura, double altura){
    return largura * altura;
}

// triangulo (o char e so pra diferenciar do retangulo)
double calcularArea(double base, double altura, char tipo){
    return (base * altura) / 2;
}

int main() {

    cout << "Area do quadrado (lado 4): " << calcularArea(4) << endl;
    cout << "Area do retangulo (5 x 3): " << calcularArea(5, 3) << endl;
    cout << "Area do triangulo (base 6, altura 4): " << calcularArea(6, 4, 't') << endl;

    return 0;
}

/*
Explicacao:
O compilador diferencia as funcoes pela lista de parametros (quantidade
e tipos). Retangulo e triangulo recebem "base e altura", ou seja dois
double, entao com a mesma assinatura daria erro de redefinicao.
Por isso coloquei um terceiro parametro char no triangulo.

So o tipo de retorno nao serve pra sobrecarga porque na chamada o
compilador olha os argumentos, e o retorno pode ate ser ignorado.
Ex: se existisse int f(int) e double f(int), na chamada f(2) nao tem
como saber qual usar, entao da erro.
*/
