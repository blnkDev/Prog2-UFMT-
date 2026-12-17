#include <iostream>
using namespace std;

namespace {
    int dobro(int x) { return x * 2; }
}

int main() {
    cout << "Dobro de 21: " << dobro(21) << endl;
    return 0;
}

/*
Explicacao:
Tudo que esta em um namespace anonimo ali tem ligacao interna:
o compilador da um nome unico ao namespace naquela unidade de tradução, entao
outros arquivos .cpp nao conseguem enxergar nem fazer link com dobro().
Equivale ao 'static' em funcoes globais, mas é a forma preferida em C++ moderno 
*/
