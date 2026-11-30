#ifndef SUBZERO_H
#define SUBZERO_H

#include "Personagem.h"

class SubZero : public Personagem {
public:
    SubZero();

    int atacar(Personagem& alvo) override;
    int golpeEspecial(int indice, Personagem& alvo) override;
    void exibirStatus() const override;
    std::string fatality() const override;
    std::unique_ptr<Personagem> clonar() const override;
};

#endif
