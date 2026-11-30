#include <iostream>
using namespace std;

int main() {
  
    float salario;
    float ajustado;

    cout << "Digite seu salário: " << endl;
    cin >> salario;

    if (salario < 3000){
        ajustado = salario*1.5;
    } else if (salario >= 3000 && salario <= 10000){
        ajustado = salario*1.2;
    } else{
        ajustado = salario*1.15;
    }

    cout << "Salaio ajustado: " << ajustado << endl;

    return 0;
} 