#include <iostream>
using namespace std;

int calculaQuadrado(int a){
    return a * a;
}

double calculaQuadrado(double a){
    return a * a;
}

int main() {

    int valInt;
    double valDouble;

    cout << "Digite um numero inteiro: " << endl;
    cin >> valInt;

    cout << "Digite um numero decimal: " << endl;
    cin >> valDouble;

    cout << "Quadrado do inteiro: " << calculaQuadrado(valInt) << endl;
    cout << "Quadrado do decimal: " << calculaQuadrado(valDouble) << endl;

    return 0;
}
