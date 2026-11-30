#include "ControladorHumano.h"
#include "Entrada.h"
#include <iostream>

ControladorHumano::ControladorHumano(const std::string& nome) : Controlador(nome) {}

// Mostra o menu de golpes e le a escolha do jogador.
Acao ControladorHumano::escolherAcao(const Personagem& eu, const Personagem& oponente) {
    const auto& golpes = eu.getGolpes();
    int qtdGolpes = (int)golpes.size();
    bool fatality = eu.podeFatality(oponente);

    while (true) {
        std::cout << "\nVez de " << eu.getNome() << " (" << nome << ") - escolha:\n";
        std::cout << "  1 - Ataque básico\n";
        for (int i = 0; i < qtdGolpes; i++) {
            std::cout << "  " << i + 2 << " - " << golpes[i].getNome()
                      << " (dano " << golpes[i].getDano()
                      << ", custo " << golpes[i].getCustoEnergia() << ")\n";
        }
        std::cout << "  " << qtdGolpes + 2 << " - Defender\n";
        if (fatality) std::cout << "  " << qtdGolpes + 3 << " - FATALITY!!!\n";

        int maximo = fatality ? qtdGolpes + 3 : qtdGolpes + 2;
        int op = Entrada::lerInteiro(1, maximo);

        if (op == 1) return {TipoAcao::Ataque, 0};
        if (op == qtdGolpes + 2) return {TipoAcao::Defesa, 0};
        if (op == qtdGolpes + 3) return {TipoAcao::Fatality, 0};

        int indice = op - 2;
        if (eu.podeUsarGolpe(indice)) return {TipoAcao::Especial, indice};
        std::cout << "Energia insuficiente para esse golpe!\n";
    }
}

bool ControladorHumano::ehHumano() const { return true; }
