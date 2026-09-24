#include <iostream>
using namespace std;

int main() {
  
    int idade;

    cout << "Digite sua idade: \n";
    cin >> idade;

    if (idade <= 1){
        cout << "Bebê" << endl;
    } else if (idade > 1 && idade <= 10){
        cout << "Criança" << endl;
    } else if (idade >= 11 && idade <= 17){
        cout << "Adolescente" << endl;
    } else if (idade >= 18 && idade <= 64){
        cout << "Adulto" << endl;
    } else if (idade >= 65){
        cout << "Idoso" << endl;
    }

    return 0;
} 