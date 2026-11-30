#include <iostream>
using namespace std;

class Recurso {
public:
    Recurso(){
        cout << "Recurso criado" << endl;
    }

    virtual ~Recurso(){
        cout << "Recurso destruido" << endl;
    }
};

class RecursoArquivo : public Recurso {
private:
    char *buffer;

public:
    RecursoArquivo(){
        buffer = new char[1024];
        cout << "RecursoArquivo: buffer de 1024 bytes alocado" << endl;
    }

    ~RecursoArquivo(){
        delete[] buffer;
        cout << "RecursoArquivo: buffer liberado" << endl;
    }
};

int main() {

    Recurso *r = new RecursoArquivo();

    cout << "\nDeletando pelo ponteiro da base:" << endl;
    delete r;

    return 0;
}

/*
Explicacao:
Como o destrutor do Recurso e virtual, o delete r chama primeiro o
destrutor do RecursoArquivo (libera o buffer) e depois o do Recurso.

Se o destrutor da base nao fosse virtual, o delete r ia olhar so o tipo
do ponteiro (Recurso*) e chamar so o ~Recurso(). O ~RecursoArquivo()
nunca rodaria, entao o buffer de 1024 bytes nunca seria liberado
(vazamento de memoria). Pela norma isso ainda e comportamento indefinido.
Por isso toda classe base que vai ser usada com polimorfismo deve ter
destrutor virtual.
*/
