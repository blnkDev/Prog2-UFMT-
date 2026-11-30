#include "ControladorCPU.h"
#include "Aleatorio.h"
#include <vector>

ControladorCPU::ControladorCPU(Dificuldade dificuldade)
    : Controlador("CPU - " + nomeDificuldade(dificuldade)), dificuldade(dificuldade) {}

std::string ControladorCPU::nomeDificuldade(Dificuldade d) {
    switch (d) {
        case Dificuldade::Facil:  return "Fácil";
        case Dificuldade::Medio:  return "Médio";
        default:                  return "Difícil";
    }
}

// Sorteia uma acao entre as possiveis (ataque basico, especiais com energia, defesa).
Acao ControladorCPU::sortearGolpe(const Personagem& eu) {
    std::vector<Acao> opcoes;
    opcoes.push_back({TipoAcao::Ataque, 0});
    for (int i = 0; i < (int)eu.getGolpes().size(); i++) {
        if (eu.podeUsarGolpe(i)) opcoes.push_back({TipoAcao::Especial, i});
    }
    opcoes.push_back({TipoAcao::Defesa, 0});

    return opcoes[sortear(0, (int)opcoes.size() - 1)];
}

// Usado no dificil: pega o golpe mais forte que tiver energia.
Acao ControladorCPU::escolherMelhorGolpe(const Personagem& eu) {
    // Vida baixa: as vezes defende
    if (eu.getVida() < eu.getVidaMax() * 30 / 100 && sortear(1, 100) <= 35) {
        return {TipoAcao::Defesa, 0};
    }
    int melhor = -1;
    for (int i = 0; i < (int)eu.getGolpes().size(); i++) {
        if (eu.podeUsarGolpe(i) &&
            (melhor == -1 || eu.getGolpes()[i].getDano() > eu.getGolpes()[melhor].getDano())) {
            melhor = i;
        }
    }
    if (melhor != -1) return {TipoAcao::Especial, melhor};
    return {TipoAcao::Ataque, 0};
}

Acao ControladorCPU::escolherAcao(const Personagem& eu, const Personagem& oponente) {
    switch (dificuldade) {
        case Dificuldade::Facil:
            // totalmente aleatorio
            return sortearGolpe(eu);

        case Dificuldade::Medio:
            if (eu.podeFatality(oponente)) return {TipoAcao::Fatality, 0};
            // 50% aleatorio, 50% inteligente
            if (sortear(1, 100) <= 50) return sortearGolpe(eu);
            return escolherMelhorGolpe(eu);

        default: // Dificil
            if (eu.podeFatality(oponente)) return {TipoAcao::Fatality, 0};
            // 85% inteligente, 15% aleatorio
            if (sortear(1, 100) <= 15) return sortearGolpe(eu);
            return escolherMelhorGolpe(eu);
    }
}

bool ControladorCPU::ehHumano() const { return false; }
