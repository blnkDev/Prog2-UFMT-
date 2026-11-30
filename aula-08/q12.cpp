#include <iostream>
#include <utility>
using namespace std;

class Buffer {
private:
    int *dados;
    int tamanho;

public:
    Buffer(int t){
        tamanho = t;
        dados = new int[tamanho];
        for (int i = 0; i < tamanho; i++){
            dados[i] = 0;
        }
    }

    ~Buffer(){
        delete[] dados;
    }

    // copia profunda
    Buffer(const Buffer &outro){
        tamanho = outro.tamanho;
        dados = new int[tamanho];
        for (int i = 0; i < tamanho; i++){
            dados[i] = outro.dados[i];
        }
    }

    Buffer& operator=(const Buffer &outro){
        if (this != &outro){
            delete[] dados;
            tamanho = outro.tamanho;
            dados = new int[tamanho];
            for (int i = 0; i < tamanho; i++){
                dados[i] = outro.dados[i];
            }
        }
        return *this;
    }

    // movimentacao
    Buffer(Buffer &&outro){
        tamanho = outro.tamanho;
        dados = outro.dados;
        outro.dados = nullptr;
        outro.tamanho = 0;
    }

    Buffer& operator=(Buffer &&outro){
        if (this != &outro){
            delete[] dados;
            tamanho = outro.tamanho;
            dados = outro.dados;
            outro.dados = nullptr;
            outro.tamanho = 0;
        }
        return *this;
    }

    // tamanhos diferentes: avisa e retorna um buffer vazio
    Buffer operator+(const Buffer &outro){
        if (tamanho != outro.tamanho){
            cout << "Erro: buffers de tamanhos diferentes (" << tamanho << " e " << outro.tamanho << ")" << endl;
            return Buffer(0);
        }

        Buffer resultado(tamanho);
        for (int i = 0; i < tamanho; i++){
            resultado.dados[i] = dados[i] + outro.dados[i];
        }
        return resultado;
    }

    void setValor(int i, int valor){
        dados[i] = valor;
    }

    void exibir(){
        cout << "[ ";
        for (int i = 0; i < tamanho; i++){
            cout << dados[i] << " ";
        }
        cout << "]" << endl;
    }
};

int main() {

    int t;
    cout << "Digite o tamanho dos buffers: " << endl;
    cin >> t;

    Buffer a(t);
    Buffer b(t);

    for (int i = 0; i < t; i++)
    {
        a.setValor(i, i + 1);
        b.setValor(i, (i + 1) * 10);
    }

    cout << "a = "; a.exibir();
    cout << "b = "; b.exibir();

    Buffer soma = a + b;
    cout << "a + b = "; soma.exibir();

    Buffer copia = a;              // construtor de copia
    copia.setValor(0, 999);
    cout << "\ncopia alterada = "; copia.exibir();
    cout << "a continua = "; a.exibir();

    Buffer movido = move(soma);    // construtor de movimentacao
    cout << "\nmovido = "; movido.exibir();
    cout << "soma depois do move = "; soma.exibir();

    Buffer c(t + 1);
    cout << "\nTentando somar tamanhos diferentes:" << endl;
    Buffer invalido = a + c;
    cout << "resultado = "; invalido.exibir();

    return 0;
}

/*
Explicacao:
- Construtor: aloca o vetor no heap com o tamanho pedido.
- Destrutor: libera o vetor, entao nao tem vazamento de memoria.
- Copia (construtor e operator=): copia profunda, cada Buffer tem seu
  proprio vetor. Isso evita que dois objetos liberem o mesmo ponteiro
  (delete duplo). O operator= libera o vetor antigo antes de alocar o
  novo e verifica auto-atribuicao (a = a).
- Movimentacao: so passa o ponteiro pro novo objeto e deixa o antigo com
  nullptr, sem alocar nem copiar. E mais rapido, principalmente no
  retorno do operator+, que gera um objeto temporario.
- operator+: so soma se os tamanhos forem iguais, senao mostra o erro e
  retorna um Buffer vazio pra nao acessar posicao fora do vetor.
*/
