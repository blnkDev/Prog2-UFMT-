#ifndef SCORPION_H
#define SCORPION_H

#include "Personagem.h"

class Scorpion : public Personagem {
public:
    Scorpion();

    int atacar(Personagem& alvo) override;
    int golpeEspecial(int indice, Personagem& alvo) override;
    void exibirStatus() const override;
    std::string fatality() const override;
    std::unique_ptr<Personagem> clonar() const override;
};

#endif
