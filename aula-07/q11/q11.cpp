#include <iostream>
#include <string>
using namespace std;

class Aluno {
private:
    string nome;
    double nota;
public:
    Aluno(string nome, double nota) {
        this->nome = "Sem nome";
        this->nota = 0;
        setNome(nome);
        setNota(nota);
    }
    string getNome() { return nome; }
    double getNota() { return nota; }
    void setNome(string nome) {
        if (!nome.empty()) this->nome = nome;
        else cout << "Nome invalido!" << endl;
    }
    void setNota(double nota) {
        if (nota >= 0 && nota <= 10) this->nota = nota;
        else cout << "Nota invalida!" << endl;
    }
};
int main() {
    Aluno aluno("Ana", 8);
    cout << aluno.getNome() << " - Nota: " << aluno.getNota() << endl;
    aluno.setNome("Maria");
    aluno.setNota(9);
    aluno.setNota(15);
    aluno.setNota(-1);
    aluno.setNome("");
    cout << aluno.getNome() << " - Nota final: " << aluno.getNota() << endl;
    return 0;
}
