#include "LiuKang.h"
#include "Aleatorio.h"
#include <iostream>

// Liu Kang: monge Shaolin. O ataque basico pode virar COMBO (bate duas vezes).
LiuKang::LiuKang() : Personagem("Liu Kang", 112, 16, 9, 20) {
    golpes.push_back(Golpe("Bola de Fogo do Dragão", 22, 25));
    golpes.push_back(Golpe("Chute Bicicleta", 30, 40));
}

int LiuKang::atacar(Personagem& alvo) {
    std::cout << "   " << nome << " deu uma sequência de socos!\n";
    int dano = causarDano(alvo, 9);
    // 40% de chance de combo
    if (alvo.estaVivo() && sortear(1, 100) <= 40) {
        std::cout << "   COMBO! Liu Kang ataca de novo!\n";
        dano += causarDano(alvo, 7);
    }
    return dano;
}

int LiuKang::golpeEspecial(int indice, Personagem& alvo) {
    return usarGolpe(indice, alvo);
}

void LiuKang::exibirStatus() const { imprimirStatus("Campeão Shaolin"); }

std::string LiuKang::fatality() const {
    return "Liu Kang se transforma em dragão e engole o oponente!";
}

std::unique_ptr<Personagem> LiuKang::clonar() const { return std::make_unique<LiuKang>(*this); }
