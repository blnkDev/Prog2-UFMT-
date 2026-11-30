#ifndef ACAO_H
#define ACAO_H

// Tipos de acao que um lutador pode fazer no turno.
enum class TipoAcao { Ataque, Especial, Defesa, Fatality };

struct Acao {
    TipoAcao tipo;
    int indiceGolpe;   // usado so quando tipo == Especial
};

#endif
