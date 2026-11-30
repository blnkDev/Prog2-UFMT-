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

    int posicao;
    cout << "Digite a posicao (1 a " << qtd << ") a ser removida: " << endl;
    cin >> posicao;
    posicao = posicao - 1;

    int *novoArray = new int[qtd - 1];

    int j = 0;
    for (int i = 0; i < qtd; i++)
    {
        if (i != posicao)
        {
            novoArray[j] = valores[i];
            j++;
        }
    }

    delete[] valores;
    valores = novoArray;
    qtd = qtd - 1;

    cout << "\nArray apos remocao: ";
    for (int i = 0; i < qtd; i++)
    {
        cout << valores[i] << " ";
    }
    cout << endl;

    delete[] valores;

    return 0;
}
