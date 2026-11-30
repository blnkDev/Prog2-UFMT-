#include "Combate.h"
#include "Aleatorio.h"
#include "Entrada.h"
#include <iostream>
#include <utility>

Combate::Combate(Personagem& p1, Controlador& c1, Personagem& p2, Controlador& c2)
    : lutador1(p1), lutador2(p2), controle1(c1), controle2(c2), turno(1) {}

void Combate::mostrarStatus() const {
    std::cout << "\n----------------------------------------------\n";
    lutador1.exibirStatus();
    lutador2.exibirStatus();
    std::cout << "----------------------------------------------\n";
}

// Aqui o switch e sobre o TIPO DE ACAO, nao sobre o tipo do personagem.
// Quem decide o que cada golpe faz e o proprio personagem (metodos virtuais).
void Combate::executarAcao(const Acao& acao, Personagem& atual, Personagem& oponente) {
    int vidaAntes = oponente.getVida();

    switch (acao.tipo) {
        case TipoAcao::Ataque:   atual.atacar(oponente); break;
        case TipoAcao::Especial: atual.golpeEspecial(acao.indiceGolpe, oponente); break;
        case TipoAcao::Defesa:   atual.defender(); break;
        case TipoAcao::Fatality: atual.executarFatality(oponente); break;
    }

    if (acao.tipo != TipoAcao::Defesa) {
        std::cout << "   Dano causado: " << vidaAntes - oponente.getVida()
                  << " | Vida de " << oponente.getNome() << ": "
                  << oponente.getVida() << "/" << oponente.getVidaMax() << "\n";
    }
}

void Combate::executarTurno(Personagem& atual, Controlador& controle, Personagem& oponente) {
    Entrada::limparTela();
    std::cout << ">> TURNO " << turno << " - " << atual.getNome() << " (" << controle.getNome() << ")\n";

    // efeitos de status (queimadura, atordoamento) e recuperacao de energia
    bool podeAgir = atual.iniciarTurno();
    mostrarStatus();

    if (podeAgir) {
        Acao acao = controle.escolherAcao(atual, oponente);
        executarAcao(acao, atual, oponente);
    }

    // pausa no fim de todo turno, para dar tempo de ler o resultado antes de limpar a tela
    Entrada::pausar();
}

int Combate::lutar() {
    // Quem for mais rapido comeca; empate e sorteado
    bool comecaP1 = lutador1.getVelocidade() > lutador2.getVelocidade()
                 || (lutador1.getVelocidade() == lutador2.getVelocidade() && sortear(0, 1) == 0);

    Personagem* atual = comecaP1 ? &lutador1 : &lutador2;
    Personagem* oponente = comecaP1 ? &lutador2 : &lutador1;
    Controlador* cAtual = comecaP1 ? &controle1 : &controle2;
    Controlador* cOponente = comecaP1 ? &controle2 : &controle1;

    Entrada::limparTela();
    std::cout << lutador1.getNome() << " (" << controle1.getNome() << ")  VS  "
              << lutador2.getNome() << " (" << controle2.getNome() << ")\n";
    std::cout << "\n=============== FIGHT! ===============\n";
    std::cout << atual->getNome() << " é mais rápido e começa!\n";
    Entrada::pausar();

    while (lutador1.estaVivo() && lutador2.estaVivo()) {
        executarTurno(*atual, *cAtual, *oponente);
        std::swap(atual, oponente);
        std::swap(cAtual, cOponente);
        turno++;
    }

    Entrada::limparTela();
    std::cout << "FIM DE LUTA!\n";
    mostrarStatus();
    return lutador1.estaVivo() ? 1 : 2;
}
