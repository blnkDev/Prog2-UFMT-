#include "Personagem.h"
#include "Aleatorio.h"
#include <iostream>
#include <algorithm>

Personagem::Personagem(const std::string& nome, int vidaMax, int forca, int defesa, int velocidade)
    : nome(nome), vidaMax(vidaMax), vida(vidaMax), forca(forca), defesa(defesa),
      velocidade(velocidade), energia(30), energiaMax(100), chanceCritico(10),
      defendendo(false), turnosAtordoado(0), turnosQueimando(0) {}

int Personagem::causarDano(Personagem& alvo, int danoBase) {
    // Esquiva: quanto mais rapido o alvo, maior a chance (velocidade/3 %)
    if (sortear(1, 100) <= alvo.velocidade / 3) {
        std::cout << "   " << alvo.nome << " ESQUIVOU do golpe!\n";
        return 0;
    }

    // Dano base + forca do atacante - defesa do alvo
    int dano = danoBase + forca / 2 - alvo.defesa / 2;

    // Variacao aleatoria de -10% a +10%
    dano = dano * sortear(90, 110) / 100;

    // Critico
    if (sortear(1, 100) <= chanceCritico) {
        dano = dano * 3 / 2;
        std::cout << "   GOLPE CRÍTICO!\n";
    }

    // Se o alvo estiver defendendo, toma metade
    if (alvo.defendendo) {
        dano /= 2;
        std::cout << "   " << alvo.nome << " bloqueou parte do dano!\n";
    }

    if (dano < 1) dano = 1;
    alvo.receberDano(dano);
    return dano;
}

int Personagem::usarGolpe(int indice, Personagem& alvo, int bonus) {
    const Golpe& g = golpes[indice];
    energia -= g.getCustoEnergia();
    std::cout << "   " << nome << " usou " << g.getNome() << "!\n";
    return causarDano(alvo, g.getDano() + bonus);
}

void Personagem::imprimirStatus(const std::string& titulo) const {
    std::cout << nome << " - " << titulo << "\n";
    std::cout << "   HP " << barraVida() << " " << vida << "/" << vidaMax
              << "   Energia " << energia << "/" << energiaMax;
    if (turnosQueimando > 0) std::cout << "  [QUEIMANDO]";
    if (turnosAtordoado > 0) std::cout << "  [ATORDOADO]";
    if (defendendo) std::cout << "  [DEFENDENDO]";
    std::cout << "\n";
}

void Personagem::receberDano(int dano) {
    vida -= dano;
    if (vida < 0) vida = 0;
}

void Personagem::curar(int quantidade) {
    vida = std::min(vidaMax, vida + quantidade);
}

void Personagem::defender() {
    defendendo = true;
    energia = std::min(energiaMax, energia + 10);  // defender recupera um pouco de energia
    std::cout << "   " << nome << " entrou em posição de defesa!\n";
}

// Chamado no comeco do turno do personagem.
bool Personagem::iniciarTurno() {
    defendendo = false;
    energia = std::min(energiaMax, energia + 10);

    if (turnosQueimando > 0) {
        receberDano(5);
        turnosQueimando--;
        std::cout << "   " << nome << " está queimando e perdeu 5 de vida!\n";
    }
    if (turnosAtordoado > 0) {
        turnosAtordoado--;
        std::cout << "   " << nome << " está atordoado e perdeu a vez!\n";
        return false;
    }
    return estaVivo();
}

void Personagem::resetar() {
    vida = vidaMax;
    energia = 30;
    defendendo = false;
    turnosAtordoado = 0;
    turnosQueimando = 0;
}

void Personagem::aplicarAtordoamento(int turnos) { turnosAtordoado = turnos; }
void Personagem::aplicarQueimadura(int turnos) { turnosQueimando = turnos; }

bool Personagem::estaVivo() const { return vida > 0; }

bool Personagem::podeUsarGolpe(int indice) const {
    return indice >= 0 && indice < (int)golpes.size()
        && energia >= golpes[indice].getCustoEnergia();
}

// Fatality liberado quando o oponente esta com 15% da vida ou menos
bool Personagem::podeFatality(const Personagem& alvo) const {
    return alvo.vida > 0 && alvo.vida <= alvo.vidaMax * 15 / 100;
}

void Personagem::executarFatality(Personagem& alvo) {
    std::cout << "\n   *** FINISH HIM! ***\n";
    std::cout << "   " << fatality() << "\n";
    std::cout << "   *** FATALITY ***\n";
    alvo.receberDano(alvo.vida);
}

// Barra de vida em ASCII com 20 posicoes. Ex: [##########----------]
std::string Personagem::barraVida() const {
    const int tamanho = 20;
    int cheios = vida * tamanho / vidaMax;
    if (vida > 0 && cheios == 0) cheios = 1;
    return "[" + std::string(cheios, '#') + std::string(tamanho - cheios, '-') + "]";
}

void Personagem::exibirFicha() const {
    std::cout << nome << "  (Vida " << vidaMax << " | Força " << forca
              << " | Defesa " << defesa << " | Velocidade " << velocidade << ")\n";
    for (const Golpe& g : golpes) {
        std::cout << "      - " << g.getNome() << " (dano " << g.getDano()
                  << ", custo " << g.getCustoEnergia() << ")\n";
    }
}

std::string Personagem::getNome() const { return nome; }
int Personagem::getVida() const { return vida; }
int Personagem::getVidaMax() const { return vidaMax; }
int Personagem::getEnergia() const { return energia; }
int Personagem::getVelocidade() const { return velocidade; }
const std::vector<Golpe>& Personagem::getGolpes() const { return golpes; }
