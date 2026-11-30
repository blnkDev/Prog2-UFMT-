#include <iostream>
#include <string>
using namespace std;

class ContaBancaria {
private:
    string numeroConta;
    double saldo;
public:
    ContaBancaria(string numeroConta) {
        this->numeroConta = numeroConta;
        saldo = 0;
    }
    double getSaldo() { return saldo; }
    void depositar(double valor) {
        if (valor > 0) saldo += valor;
        else cout << "Deposito invalido!" << endl;
    }
    void sacar(double valor) {
        if (valor <= 0) cout << "Saque invalido!" << endl;
        else if (valor > saldo) cout << "Saldo insuficiente!" << endl;
        else saldo -= valor;
    }
};
int main() {
    ContaBancaria conta("12345");
    cout << "Saldo inicial: " << conta.getSaldo() << endl;
    conta.depositar(100);
    conta.depositar(0);
    conta.depositar(-10);
    conta.sacar(30);
    conta.sacar(200);
    conta.sacar(-10);
    cout << "Saldo final: " << conta.getSaldo() << endl;
    return 0;
}
