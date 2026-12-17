#include <iostream>
using namespace std;

namespace Cadastro {
    void exibir() { cout << "Funcao exibir do namespace Cadastro" << endl; }
}

namespace Relatorios {
    void exibir() { cout << "Funcao exibir do namespace Relatorios" << endl; }
}

int main() {
    Cadastro::exibir();
    Relatorios::exibir();

    using Cadastro::exibir;
    exibir();                 
    Relatorios::exibir();   

    return 0;
}

/*
Diferenca:
- using Cadastro::exibir;    -> importa apenas um nome especifico. Mais seguro.
- using namespace Cadastro;  -> importa todos os nomes do namespace. Pode causar
                                conflitos quando teem nomes iguais
                                (ex.: usar "using namespace" nos dois e chamar exibir()).
*/
