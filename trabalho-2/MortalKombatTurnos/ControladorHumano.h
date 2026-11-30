#ifndef CONTROLADORHUMANO_H
#define CONTROLADORHUMANO_H

#include "Controlador.h"

class ControladorHumano : public Controlador {
public:
    explicit ControladorHumano(const std::string& nome);
    Acao escolherAcao(const Personagem& eu, const Personagem& oponente) override;
    bool ehHumano() const override;
};

#endif
