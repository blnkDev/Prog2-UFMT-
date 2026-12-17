#include <iostream>
#include <stdexcept>
using namespace std;

double dividir(double a, double b) {
    if (b == 0)
        throw runtime_error("Divisao por zero!");
    return a / b;
}

int main() {
    try {
        cout << "10 / 2 = " << dividir(10, 2) << endl;
        cout << "5 / 0 = " << dividir(5, 0) << endl;   // lanca excecao
        cout << "Nao chega aqui" << endl;
    } catch (const runtime_error& e) {
        cout << "Erro: " << e.what() << endl;
    }
    return 0;
}
