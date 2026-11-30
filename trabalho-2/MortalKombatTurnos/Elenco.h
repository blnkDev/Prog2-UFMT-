#ifndef ELENCO_H
#define ELENCO_H

#include <vector>
#include <memory>
#include "Personagem.h"

// Guarda os personagens disponiveis para escolha (no maximo 10).
class Elenco {
private:
    static const int MAX_PERSONAGENS = 10;
    std::vector<std::unique_ptr<Personagem>> personagens;

public:
    Elenco();

    bool adicionar(std::unique_ptr<Personagem> p);
    void listar() const;
    void listarDetalhado() const;
    int tamanho() const;

    // Cria uma copia nova do personagem escolhido, pronta para lutar
    std::unique_ptr<Personagem> criarLutador(int indice) const;
};

#endif
