#ifndef PLACAR_H
#define PLACAR_H

#include <map>
#include <string>

// Placar de vitorias por personagem, salvo no arquivo placar.txt
class Placar {
private:
    std::map<std::string, int> vitorias;
    std::string arquivo;

    void carregar();
    void salvar() const;

public:
    Placar(const std::string& arquivo = "placar.txt");
    void registrarVitoria(const std::string& nomePersonagem);
    void exibir() const;
};

#endif
