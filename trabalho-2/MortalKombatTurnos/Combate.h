#ifndef COMBATE_H
#define COMBATE_H

#include "Personagem.h"
#include "Controlador.h"

// Controla UMA luta entre dois personagens (logica separada dos menus).
// Trabalha so com referencias para a classe base Personagem (polimorfismo).
class Combate {
private:
    Personagem& lutador1;
    Personagem& lutador2;
    Controlador& controle1;
    Controlador& controle2;
    int turno;

    void executarTurno(Personagem& atual, Controlador& controle, Personagem& oponente);
    void executarAcao(const Acao& acao, Personagem& atual, Personagem& oponente);
    void mostrarStatus() const;

public:
    Combate(Personagem& p1, Controlador& c1, Personagem& p2, Controlador& c2);

    // Roda a luta ate alguem morrer. Retorna 1 se o lutador 1 venceu, 2 se o lutador 2 venceu.
    int lutar();
};

#endif
