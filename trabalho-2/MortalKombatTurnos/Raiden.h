#ifndef RAIDEN_H
#define RAIDEN_H

#include "Personagem.h"

class Raiden : public Personagem {
public:
    Raiden();

    int atacar(Personagem& alvo) override;
    int golpeEspecial(int indice, Personagem& alvo) override;
    void exibirStatus() const override;
    std::string fatality() const override;
    std::unique_ptr<Personagem> clonar() const override;
};

#endif
