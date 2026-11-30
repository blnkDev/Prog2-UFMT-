#include "Raiden.h"
#include <iostream>

// Raiden: deus do trovao. Muito rapido, e o Raio ignora parte da defesa.
Raiden::Raiden() : Personagem("Raiden", 105, 13, 9, 22) {
    golpes.push_back(Golpe("Raio Divino", 24, 30));
    golpes.push_back(Golpe("Torpedo Voador", 20, 20));
}

int Raiden::atacar(Personagem& alvo) {
    std::cout << "   " << nome << " deu um golpe com o cajado!\n";
    return causarDano(alvo, 10);
}

int Raiden::golpeEspecial(int indice, Personagem& alvo) {
    // O raio ganha +8 de dano extra (atravessa a defesa)
    int bonus = (indice == 0) ? 8 : 0;
    return usarGolpe(indice, alvo, bonus);
}

void Raiden::exibirStatus() const { imprimirStatus("Deus do Trovão"); }

std::string Raiden::fatality() const {
    return "Raiden canaliza um raio gigante e o oponente explode em faíscas!";
}

std::unique_ptr<Personagem> Raiden::clonar() const { return std::make_unique<Raiden>(*this); }
