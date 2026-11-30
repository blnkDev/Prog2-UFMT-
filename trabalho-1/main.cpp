#include <iostream>
using namespace std;

struct cVenda{
    int codigo;
    int quantidade;
    float valor;
    float total; 
};

int qtdLoops = 3;

int main() {
   
    cVenda oVenda[10];
    
    for (int i = 0; i < qtdLoops; i++){
        
        cout << "Digite o codigo do produto: " << endl;
        cin >> oVenda[i].codigo;
        
        cout << "Digite a quantidade  " << endl;
        cin >> oVenda[i].quantidade;
        
        cout << "Digite o valor do produto: " << endl;
        cin >> oVenda[i].valor;

    }

    float totalValor = 0;
    int totalQtd = 0;

    for (int i = 0; i < qtdLoops; i++){
        float preco = (oVenda[i].valor * oVenda[i].quantidade);

        totalValor += preco;
        totalQtd += oVenda[i].quantidade;
        oVenda[i].total = preco;

        cout << "Valor total da " << i+1 << "a venda: " << preco << endl;
    }

    cout << endl << "Faturamento total: " << totalValor << endl;
    
    float maior = oVenda[0].total;
 
    for (int i = 0; i < qtdLoops; i++)
    {
        if (oVenda[i].total > maior)
        {
            maior = oVenda[i].total;
        }
    }
    
    cout << endl << "Maior venda: " << maior << endl;
    cout << endl << "Quantidade total de produtos: " << totalQtd << endl;
 
}