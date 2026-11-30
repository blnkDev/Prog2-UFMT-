#ifndef KANO_H
#define KANO_H

#include "Personagem.h"

class Kano : public Personagem {
public:
    Kano();

    int atacar(Personagem& alvo) override;
    int golpeEspecial(int indice, Personagem& alvo) override;
    void exibirStatus() const override;
    std::string fatality() const override;
    std::unique_ptr<Personagem> clonar() const override;
};

#endif
