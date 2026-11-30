#include <iostream>
using namespace std;

int main() {
    float *numero = new float;

    cout << "Digite um numero: ";
    cin >> *numero;

    float quadrado = (*numero) * (*numero);
    cout << "O quadrado de " << *numero << " e " << quadrado << endl;

    delete numero;
    numero = nullptr;

    return 0;
}
