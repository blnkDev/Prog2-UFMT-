#include "SubZero.h"
#include "Aleatorio.h"
#include <iostream>

// Sub-Zero: ninja do gelo. Pode CONGELAR (atordoar) o oponente. Mais defesa.
SubZero::SubZero() : Personagem("Sub-Zero", 112, 12, 11, 14) {
    golpes.push_back(Golpe("Rajada de Gelo", 16, 35));
    golpes.push_back(Golpe("Deslize Congelante", 24, 20));
}

int SubZero::atacar(Personagem& alvo) {
    std::cout << "   " << nome << " deu um soco gelado!\n";
    return causarDano(alvo, 10);
}

int SubZero::golpeEspecial(int indice, Personagem& alvo) {
    int dano = usarGolpe(indice, alvo);
    if (dano > 0 && indice == 0 && sortear(1, 100) <= 60) {  // 60% de congelar
        alvo.aplicarAtordoamento(1);
        std::cout << "   " << alvo.getNome() << " foi CONGELADO!\n";
    }
    return dano;
}

void SubZero::exibirStatus() const { imprimirStatus("Grão-Mestre Lin Kuei"); }

std::string SubZero::fatality() const {
    return "Sub-Zero congela o oponente por completo e o estilhaça em mil pedaços!";
}

std::unique_ptr<Personagem> SubZero::clonar() const { return std::make_unique<SubZero>(*this); }
