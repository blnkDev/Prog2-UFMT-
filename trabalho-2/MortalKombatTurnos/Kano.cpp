#include "Kano.h"
#include <iostream>

// Kano: mercenario do Black Dragon. Lento e forte; a Facada ROUBA vida.
Kano::Kano() : Personagem("Kano", 115, 16, 11, 10) {
    golpes.push_back(Golpe("Facada Traiçoeira", 20, 25));
    golpes.push_back(Golpe("Bola de Canhão", 28, 35));
}

int Kano::atacar(Personagem& alvo) {
    std::cout << "   " << nome << " deu uma cabeçada!\n";
    return causarDano(alvo, 11);
}

int Kano::golpeEspecial(int indice, Personagem& alvo) {
    int dano = usarGolpe(indice, alvo);
    if (dano > 0 && indice == 0) {
        curar(dano / 2);
        std::cout << "   Kano roubou " << dano / 2 << " de vida!\n";
    }
    return dano;
}

void Kano::exibirStatus() const { imprimirStatus("Mercenário do Black Dragon"); }

std::string Kano::fatality() const {
    return "Kano arranca o coração do oponente com as próprias mãos!";
}

std::unique_ptr<Personagem> Kano::clonar() const { return std::make_unique<Kano>(*this); }
