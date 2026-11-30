#include "Scorpion.h"
#include "Aleatorio.h"
#include <iostream>

// Scorpion: ninja do fogo. Pode QUEIMAR o oponente.
Scorpion::Scorpion() : Personagem("Scorpion", 110, 14, 8, 18) {
    golpes.push_back(Golpe("Lança (GET OVER HERE!)", 18, 30));
    golpes.push_back(Golpe("Bafo do Inferno", 30, 40));
}

int Scorpion::atacar(Personagem& alvo) {
    std::cout << "   " << nome << " deu um chute giratório!\n";
    int dano = causarDano(alvo, 10);
    // 15% de chance de queimar no ataque basico
    if (dano > 0 && sortear(1, 100) <= 15) {
        alvo.aplicarQueimadura(2);
        std::cout << "   " << alvo.getNome() << " pegou fogo!\n";
    }
    return dano;
}

int Scorpion::golpeEspecial(int indice, Personagem& alvo) {
    int dano = usarGolpe(indice, alvo);
    if (dano > 0 && indice == 0 && sortear(1, 100) <= 50) {
        alvo.aplicarAtordoamento(1);   // a lanca puxa e pode atordoar (50%)
        std::cout << "   " << alvo.getNome() << " foi puxado e ficou atordoado!\n";
    } else if (dano > 0 && indice == 1) {
        alvo.aplicarQueimadura(3);
        std::cout << "   " << alvo.getNome() << " está em chamas!\n";
    }
    return dano;
}

void Scorpion::exibirStatus() const { imprimirStatus("Espectro do Inferno"); }

std::string Scorpion::fatality() const {
    return "Scorpion tira a máscara e incinera o oponente com o fogo do Netherrealm!";
}

std::unique_ptr<Personagem> Scorpion::clonar() const { return std::make_unique<Scorpion>(*this); }
