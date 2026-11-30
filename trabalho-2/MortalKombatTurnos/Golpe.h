#ifndef GOLPE_H
#define GOLPE_H

#include <string>

// Representa um golpe especial de um personagem.
class Golpe {
private:
    std::string nome;
    int dano;
    int custoEnergia;

public:
    Golpe(const std::string& nome, int dano, int custoEnergia);

    std::string getNome() const;
    int getDano() const;
    int getCustoEnergia() const;
};

#endif
