#include "Elenco.h"
#include "Scorpion.h"
#include "SubZero.h"
#include "Raiden.h"
#include "LiuKang.h"
#include "SonyaBlade.h"
#include "Kano.h"
#include <iostream>

Elenco::Elenco() {
    adicionar(std::make_unique<Scorpion>());
    adicionar(std::make_unique<SubZero>());
    adicionar(std::make_unique<Raiden>());
    adicionar(std::make_unique<LiuKang>());
    adicionar(std::make_unique<SonyaBlade>());
    adicionar(std::make_unique<Kano>());
}

bool Elenco::adicionar(std::unique_ptr<Personagem> p) {
    if ((int)personagens.size() >= MAX_PERSONAGENS) return false;
    personagens.push_back(std::move(p));
    return true;
}

void Elenco::listar() const {
    for (int i = 0; i < (int)personagens.size(); i++) {
        std::cout << "  " << i + 1 << " - " << personagens[i]->getNome() << "\n";
    }
}

void Elenco::listarDetalhado() const {
    for (int i = 0; i < (int)personagens.size(); i++) {
        std::cout << "  " << i + 1 << " - ";
        personagens[i]->exibirFicha();
    }
}

int Elenco::tamanho() const { return (int)personagens.size(); }

std::unique_ptr<Personagem> Elenco::criarLutador(int indice) const {
    return personagens[indice]->clonar();
}
