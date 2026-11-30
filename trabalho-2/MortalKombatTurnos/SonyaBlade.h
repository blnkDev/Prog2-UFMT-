#ifndef SONYABLADE_H
#define SONYABLADE_H

#include "Personagem.h"

class SonyaBlade : public Personagem {
public:
    SonyaBlade();

    int atacar(Personagem& alvo) override;
    int golpeEspecial(int indice, Personagem& alvo) override;
    void exibirStatus() const override;
    std::string fatality() const override;
    std::unique_ptr<Personagem> clonar() const override;
};

#endif
