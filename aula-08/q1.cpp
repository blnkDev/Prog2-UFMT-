#include <iostream>
using namespace std;

class MatrizDinamica {
private:
    int linhas;
    int colunas;
    int **dados;

public:
    MatrizDinamica(int l, int c){
        linhas = l;
        colunas = c;

        dados = new int*[linhas];
        for (int i = 0; i < linhas; i++){
            dados[i] = new int[colunas];
        }
    }

    // copia profunda: aloca memoria nova e copia valor por valor
    MatrizDinamica(const MatrizDinamica &outra){
        linhas = outra.linhas;
        colunas = outra.colunas;

        dados = new int*[linhas];
        for (int i = 0; i < linhas; i++){
            dados[i] = new int[colunas];
            for (int j = 0; j < colunas; j++){
                dados[i][j] = outra.dados[i][j];
            }
        }
    }

    ~MatrizDinamica(){
        for (int i = 0; i < linhas; i++){
            delete[] dados[i];
        }
        delete[] dados;
    }

    void setValor(int i, int j, int valor){
        dados[i][j] = valor;
    }

    void exibir(){
        for (int i = 0; i < linhas; i++){
            for (int j = 0; j < colunas; j++){
                cout << dados[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main() {

    int l, c;

    cout << "Digite o numero de linhas: " << endl;
    cin >> l;

    cout << "Digite o numero de colunas: " << endl;
    cin >> c;

    MatrizDinamica original(l, c);

    for (int i = 0; i < l; i++){
        for (int j = 0; j < c; j++){
            original.setValor(i, j, i * c + j + 1);
        }
    }

    MatrizDinamica copia = original;

    // altera so a copia
    for (int i = 0; i < l; i++){
        for (int j = 0; j < c; j++){
            copia.setValor(i, j, 0);
        }
    }

    cout << "\nMatriz original:" << endl;
    original.exibir();

    cout << "\nMatriz copia (alterada):" << endl;
    copia.exibir();

    return 0;
}

/*
Explicacao:
O construtor de copia aloca um novo vetor de ponteiros e novas linhas,
copiando cada valor. Assim cada objeto tem sua propria memoria, e mudar
a copia nao muda a original. O destrutor libera primeiro cada linha e
depois o vetor de ponteiros, na ordem inversa da alocacao.
*/
