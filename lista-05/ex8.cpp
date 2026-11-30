#include <iostream>
using namespace std;

int somar(int a, int b) {
    return a + b;
}

int multiplicar(int a, int b) {
    return a * b;
}

int main() {
    int (*operacao)(int, int);

    operacao = somar;
    cout << "Soma de 6 e 4: " << operacao(6, 4) << endl;

    operacao = multiplicar;
    cout << "Multiplicacao de 6 e 4: " << operacao(6, 4) << endl;

    return 0;
}
