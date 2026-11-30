#ifndef JOGO_H
#define JOGO_H

#include "Elenco.h"
#include "Placar.h"

// menus do jogo
class Jogo {
private:
    Elenco elenco;
    Placar placar;

    int escolherPersonagem(const std::string& quem);
    bool novaPartida();   // retorna false se o jogador quiser sair do jogo

public:
    void executar();
};

#endif
