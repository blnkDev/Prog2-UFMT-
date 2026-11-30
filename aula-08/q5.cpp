#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class ArquivoTexto {
private:
    ofstream arquivo;
    string caminho;

public:
    ArquivoTexto(string c){
        caminho = c;
        arquivo.open(caminho);

        if (!arquivo.is_open()){
            cout << "Erro ao abrir o arquivo " << caminho << endl;
        } else {
            cout << "Arquivo " << caminho << " aberto" << endl;
        }
    }

    void escrever(string texto){
        if (arquivo.is_open()){
            arquivo << texto << endl;
        }
    }

    ~ArquivoTexto(){
        if (arquivo.is_open()){
            arquivo.close();
            cout << "Arquivo " << caminho << " fechado pelo destrutor" << endl;
        }
    }
};

int main() {

    cout << "Antes do bloco" << endl;

    {
        ArquivoTexto arq("saida.txt");
        arq.escrever("Primeira linha");
        arq.escrever("Segunda linha");
        cout << "Saindo do bloco..." << endl;
    }

    cout << "Depois do bloco" << endl;

    // caminho invalido pra testar a falha
    ArquivoTexto invalido("pasta_que_nao_existe/teste.txt");

    return 0;
}

/*
Explicacao:
RAII = o recurso (arquivo aberto) fica preso ao tempo de vida do objeto.
O construtor abre e o destrutor fecha. Quando o objeto sai do bloco { }
o destrutor e chamado sozinho, entao nao tem como esquecer de fechar o
arquivo, mesmo se a funcao sair antes ou der algum erro no meio.
*/
