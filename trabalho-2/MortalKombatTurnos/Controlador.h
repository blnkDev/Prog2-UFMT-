#ifndef CONTROLADOR_H
#define CONTROLADOR_H

#include <string>
#include "Acao.h"
#include "Personagem.h"

// Quem "controla" um lutador: um humano (teclado) ou a CPU.
// A classe Combate so conhece esta interface, sem saber quem esta jogando.
class Controlador {
protected:
    std::string nome;   // ex: "Jogador 1", "CPU (Difícil)"

public:
    explicit Controlador(const std::string& nome) : nome(nome) {}
    virtual ~Controlador() = default;

    virtual Acao escolherAcao(const Personagem& eu, const Personagem& oponente) = 0;
    virtual bool ehHumano() const = 0;

    std::string getNome() const { return nome; }
};

#endif
