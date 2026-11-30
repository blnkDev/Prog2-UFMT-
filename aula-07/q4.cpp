#include <iostream>
#include <string>
using namespace std;

class Livro {
private:
    string titulo;
    string autor;
    int numeroPaginas;
public:
    Livro(string titulo, string autor, int numeroPaginas) {
        this->titulo = titulo;
        this->autor = autor;
        this->numeroPaginas = 1;
        setNumeroPaginas(numeroPaginas);
    }
    string getTitulo() { return titulo; }
    string getAutor() { return autor; }
    int getNumeroPaginas() { return numeroPaginas; }
    void setTitulo(string titulo) { this->titulo = titulo; }
    void setAutor(string autor) { this->autor = autor; }
    void setNumeroPaginas(int paginas) {
        if (paginas > 0) numeroPaginas = paginas;
        else cout << "Numero de paginas invalido!" << endl;
    }
};
int main() {
    Livro livros[3] = {
        Livro("Dom Casmurro", "Machado de Assis", 256),
        Livro("O Pequeno Principe", "Antoine de Saint-Exupery", 96),
        Livro("Vidas Secas", "Graciliano Ramos", 176)
    };
    for (int i = 0; i < 3; i++) {
        cout << livros[i].getTitulo() << " - " << livros[i].getAutor()
             << " - " << livros[i].getNumeroPaginas() << " paginas" << endl;
    }
    return 0;
}
