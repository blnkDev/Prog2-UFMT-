#include "SonyaBlade.h"
#include <iostream>

// Sonya Blade: militar das Forcas Especiais. Chance de critico bem maior (30%).
SonyaBlade::SonyaBlade() : Personagem("Sonya Blade", 110, 14, 10, 21) {
    chanceCritico = 30;
    golpes.push_back(Golpe("Anéis de Energia", 20, 25));
    golpes.push_back(Golpe("Voo Tesoura", 28, 35));
}

int SonyaBlade::atacar(Personagem& alvo) {
    std::cout << "   " << nome << " deu uma joelhada!\n";
    return causarDano(alvo, 10);
}

int SonyaBlade::golpeEspecial(int indice, Personagem& alvo) {
    return usarGolpe(indice, alvo);
}

void SonyaBlade::exibirStatus() const { imprimirStatus("Forças Especiais"); }

std::string SonyaBlade::fatality() const {
    return "Sonya manda um beijo de energia e o oponente vira pó!";
}

std::unique_ptr<Personagem> SonyaBlade::clonar() const { return std::make_unique<SonyaBlade>(*this); }
