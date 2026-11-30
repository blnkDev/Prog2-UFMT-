#include <iostream>
using namespace std;

int main() {

    int num;
    long long fatorial = 1;

    cout << "Digite um número inteiro: \n";
    cin >> num;

    for (int i = 1; i <= num; i++) {
        fatorial *= i;
    }

    cout << num << "! = " << fatorial << endl;

    return 0;
}
