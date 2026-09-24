#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct Aluno {
    string nome;
    int matricula;
    float nota[3]; 
};

int main() {

    Aluno oaluno;
    float soma = 0;

    cout << "Digite o nome: " << endl;
    cin >> oaluno.nome;

    cout << "Digite a matricula: " << endl;
    cin >> oaluno.matricula;

    for (int i = 0; i < 3; i++)
    {
        cout << "Digite a " << i+1 << "° nota: " << endl;
        cin >> oaluno.nota[i];
        soma += oaluno.nota[i];
    }
    
    cout << "Nome: " << oaluno.nome << endl;
    cout << "Matricula: " << oaluno.matricula << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << i+1 << "° " << oaluno.nota[i] << endl;
    }

    cout << "Media: " << setprecision(2) << soma/3 << endl;
    
    return 0;

} 