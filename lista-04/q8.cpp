#include <iostream>
using namespace std;

int main() {

    int qtd;

    cout << "Digite a quantidade de elementos: " << endl;
    cin >> qtd;

    int *valores = new int[qtd];

    for (int i = 0; i < qtd; i++)
    {
        cout << "Digite o valor " << i+1 << ": " << endl;
        cin >> valores[i];
    }

    int novoValor;
    cout << "Digite o novo valor a inserir no final: " << endl;
    cin >> novoValor;

    int *novoArray = new int[qtd + 1];

    for (int i = 0; i < qtd; i++)
    {
        novoArray[i] = valores[i];
    }
    novoArray[qtd] = novoValor;

    delete[] valores;
    valores = novoArray;
    qtd = qtd + 1;

    cout << "\nArray final: ";
    for (int i = 0; i < qtd; i++)
    {
        cout << valores[i] << " ";
    }
    cout << endl;

    delete[] valores;

    return 0;
}
