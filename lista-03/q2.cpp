 #include <iostream>
using namespace std;

int main() {

    int num;

    cout << "Digite um número inteiro: \n";
    int num1 = 0, num2 = 1;
    
    cin >> num;

    if (num >= 0){
        cout << num1 << endl;
    }

    while (num2 <= num){
    
        cout << num2 << endl;

        int proximo = num1 + num2;
        num1 = num2;
        num2 = proximo;

    }

    return 0;

} 