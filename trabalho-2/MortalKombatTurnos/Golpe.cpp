#include "Golpe.h"

Golpe::Golpe(const std::string& nome, int dano, int custoEnergia)
    : nome(nome), dano(dano), custoEnergia(custoEnergia) {}

std::string Golpe::getNome() const { return nome; }
int Golpe::getDano() const { return dano; }
int Golpe::getCustoEnergia() const { return custoEnergia; }
