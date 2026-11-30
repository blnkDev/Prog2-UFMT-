#include <iostream>
using namespace std;

class Contador {
private:
    unsigned int valor;

public:
    Contador(unsigned int v){
        valor = v;
    }

    // pre-fixado: incrementa e retorna o proprio objeto
    Contador& operator++(){
        valor++;
        return *this;
    }

    // pos-fixado: o int e so pra diferenciar, retorna a copia antiga
    Contador operator++(int){
        Contador antigo = *this;
        valor++;
        return antigo;
    }

    unsigned int getValor(){
        return valor;
    }
};

int main() {

    Contador c(5);

    cout << "Valor inicial: " << c.getValor() << endl;

    Contador r1 = ++c;
    cout << "\n++c retornou: " << r1.getValor() << endl;
    cout << "c depois: " << c.getValor() << endl;

    Contador r2 = c++;
    cout << "\nc++ retornou: " << r2.getValor() << endl;
    cout << "c depois: " << c.getValor() << endl;

    return 0;
}

/*
Explicacao:
++c incrementa primeiro e devolve o objeto ja incrementado (por
referencia, sem copia). c++ guarda uma copia do valor antigo, incrementa
e devolve essa copia, por isso o retorno e por valor.
No teste: ++c retorna 6 e c fica 6; c++ retorna 6 mas c fica 7.
*/
