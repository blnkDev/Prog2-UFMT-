#include <iostream>
using namespace std;

int main() {
    double a[100];
    double *aPtr = a;
    double soma = 0;
    int n;

    cout << "Quantos valores deseja digitar (max 100)? ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Quantidade invalida." << endl;
        return 1;
    }

    for (int j = 0; j < n; j++) {
        cout << "Valor " << j + 1 << ": ";
        cin >> *(a + j);
    }

    for (int j = 0; j < n; j++) {
        soma += *(aPtr + j);
    }

    cout << "Soma total: " << soma << endl;
    cout << "Media: " << soma / n << endl;

    return 0;
}
