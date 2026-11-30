#include <iostream>
using namespace std;

int main() {
  
    int ano;

    cout << "Digite um ano: \n";
    cin >> ano;

    int result = ((ano-1930)%4);

    if(result == 0){
        cout << ano << " é um ano de copa!\n";
    } else{
        cout << ano << " não é um ano de copa...\n";
    }
  return 0;
}