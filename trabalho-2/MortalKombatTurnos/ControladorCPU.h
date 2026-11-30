#ifndef CONTROLADORCPU_H
#define CONTROLADORCPU_H

#include "Controlador.h"

enum class Dificuldade { Facil, Medio, Dificil };

class ControladorCPU : public Controlador {
private:
    Dificuldade dificuldade;

    // Funcao que sorteia o golpe da CPU (requisito do trabalho)
    Acao sortearGolpe(const Personagem& eu);
    Acao escolherMelhorGolpe(const Personagem& eu);

public:
    ControladorCPU(Dificuldade dificuldade);
    Acao escolherAcao(const Personagem& eu, const Personagem& oponente) override;
    bool ehHumano() const override;

    static std::string nomeDificuldade(Dificuldade d);
};

#endif
