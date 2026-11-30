#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Quantos elementos deseja armazenar? ";
    cin >> n;

    if (n <= 0) {
        cout << "Quantidade invalida." << endl;
        return 1;
    }

    int *vetor = new int[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vetor[i];
    }

    int maior = vetor[0];
    for (int i = 1; i < n; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
    }

    cout << "Maior valor: " << maior << endl;

    delete[] vetor;
    vetor = nullptr;

    return 0;
}
