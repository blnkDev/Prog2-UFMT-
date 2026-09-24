#include <iostream>
using namespace std;

inline float converter(float a, float b){
    return a * b;
}

int main() {

    float dolar;
    float cotacao;

    cout << "Digite o valor em dolar: " << endl;
    cin >> dolar;
    
    cout << "Digite a cotacao do dolar em reais: " << endl;
    cin >> cotacao;

    cout << "Valor em reais: " << converter(dolar, cotacao) << endl;

    return 0;
} 