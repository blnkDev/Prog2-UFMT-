#include <iostream>
using namespace std;

int soma(int a, int b){
    return a+b;
}

int main() {

    int val1;
    int val2;

    cout << "Digite o primeiro numero: " << endl;
    cin >> val1;

    cout << "Digite o segundo numero: " << endl;
    cin >> val2;

    cout << soma(val1, val2) << endl;

    return 0;
} 