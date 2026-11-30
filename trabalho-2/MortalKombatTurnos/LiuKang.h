#ifndef LIUKANG_H
#define LIUKANG_H

#include "Personagem.h"

class LiuKang : public Personagem {
public:
    LiuKang();

    int atacar(Personagem& alvo) override;
    int golpeEspecial(int indice, Personagem& alvo) override;
    void exibirStatus() const override;
    std::string fatality() const override;
    std::unique_ptr<Personagem> clonar() const override;
};

#endif
