#include <iostream>
using namespace std;

int main() {

    int qtd;

    cout << "Digite a quantidade de elementos: " << endl;
    cin >> qtd;

    double *valores = new double[qtd];
    double soma = 0;

    for (int i = 0; i < qtd; i++)
    {
        cout << "Digite o valor " << i+1 << ": " << endl;
        cin >> valores[i];
        soma += valores[i];
    }

    cout << "Media: " << soma / qtd << endl;

    delete[] valores;

    return 0;
}
