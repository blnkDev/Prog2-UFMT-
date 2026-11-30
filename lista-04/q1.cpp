 #include <iostream>
using namespace std;

struct Data {
    int dia;
    int mes;
    int ano;
};

int main() {
    Data hoje;
    
    cout << "Digite o dia: " << endl;
    cin >> hoje.dia;

    cout << "Digite o mes: " << endl;
    cin >> hoje.mes;

    cout << "Digite o ano: " << endl;
    cin >> hoje.ano;

    cout << hoje.dia << "/" << hoje.mes << "/" << hoje.ano << endl;

    return 0;
} 