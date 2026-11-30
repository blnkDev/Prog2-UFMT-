#include "Jogo.h"
#include "Combate.h"
#include "ControladorHumano.h"
#include "ControladorCPU.h"
#include "Entrada.h"
#include "Aleatorio.h"
#include <iostream>
#include <memory>

void Jogo::executar() {
    while (true) {
        Entrada::limparTela();
        std::cout << "======================================\n";
        std::cout << "     MORTAL KOMBAT - JOGO DE TURNOS\n";
        std::cout << "======================================\n";
        std::cout << "  1 - Jogar\n";
        std::cout << "  2 - Ver elenco\n";
        std::cout << "  3 - Ver placar\n";
        std::cout << "  0 - Sair\n";

        int op = Entrada::lerInteiro(0, 3);
        if (op == 0) break;
        if (op == 1) {
            if (!novaPartida()) break;
        } else if (op == 2) {
            Entrada::limparTela();
            std::cout << "===== ELENCO =====\n";
            elenco.listarDetalhado();
            Entrada::pausar();
        } else {
            Entrada::limparTela();
            placar.exibir();
            Entrada::pausar();
        }
    }
    std::cout << "\nObrigado por jogar!\n";
}

int Jogo::escolherPersonagem(const std::string& quem) {
    Entrada::limparTela();
    std::cout << quem << ", escolha seu lutador:\n";
    elenco.listar();
    return Entrada::lerInteiro(1, elenco.tamanho()) - 1;
}

bool Jogo::novaPartida() {
    // Jogador 1 escolhe o personagem
    int escolha1 = escolherPersonagem("Jogador 1");

    // Modo de jogo
    Entrada::limparTela();
    std::cout << "Modo de jogo:\n  1 - Jogador vs CPU\n  2 - Jogador vs Jogador\n";
    int modo = Entrada::lerInteiro(1, 2);

    int escolha2;
    std::unique_ptr<Controlador> controle1 = std::make_unique<ControladorHumano>("Jogador 1");
    std::unique_ptr<Controlador> controle2;

    if (modo == 2) {
        escolha2 = escolherPersonagem("Jogador 2");
        controle2 = std::make_unique<ControladorHumano>("Jogador 2");
    } else {
        Entrada::limparTela();
        std::cout << "Oponente da CPU:\n  1 - Escolher\n  2 - Sortear\n";
        if (Entrada::lerInteiro(1, 2) == 1) {
            escolha2 = escolherPersonagem("Escolha o lutador da CPU");
        } else {
            escolha2 = sortear(0, elenco.tamanho() - 1);
        }

        Entrada::limparTela();
        std::cout << "Dificuldade da CPU:\n  1 - Fácil\n  2 - Médio\n  3 - Difícil\n";
        int d = Entrada::lerInteiro(1, 3);
        Dificuldade dif = (d == 1) ? Dificuldade::Facil : (d == 2) ? Dificuldade::Medio : Dificuldade::Dificil;
        controle2 = std::make_unique<ControladorCPU>(dif);
    }

    // Cria os lutadores (copias novas do elenco)
    std::unique_ptr<Personagem> p1 = elenco.criarLutador(escolha1);
    std::unique_ptr<Personagem> p2 = elenco.criarLutador(escolha2);

    // Loop de lutas (permite revanche)
    while (true) {
        Combate combate(*p1, *controle1, *p2, *controle2);
        int vencedor = combate.lutar();

        Personagem& ganhou = (vencedor == 1) ? *p1 : *p2;
        Controlador& quemGanhou = (vencedor == 1) ? *controle1 : *controle2;

        std::cout << "\n**************************************\n";
        std::cout << "   " << ganhou.getNome() << " VENCEU! (" << quemGanhou.getNome() << ")\n";
        std::cout << "**************************************\n";
        placar.registrarVitoria(ganhou.getNome());

        std::cout << "\n  1 - Revanche\n  2 - Voltar ao menu\n  0 - Sair\n";
        int op = Entrada::lerInteiro(0, 2);
        if (op == 0) return false;
        if (op == 2) return true;

        // Revanche: mesmos personagens, vida e energia restauradas
        p1->resetar();
        p2->resetar();
    }
}
