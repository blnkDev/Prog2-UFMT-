#include "Quiz.hpp"
#include "Excecoes.hpp"
#include <iostream>
#include <limits>

namespace {
    void mostrar(const Jogo::Pergunta& p) {
        std::cout << "\n" << p.texto << std::endl;
        for (size_t i = 0; i < p.opcoes.size(); i++)
            std::cout << "  " << i + 1 << ") " << p.opcoes[i] << std::endl;
    }
}

namespace Jogo {
    int lerOpcao() {
        int op;
        if (!(std::cin >> op) || op < 1 || op > 4) {
            if (std::cin.eof()) throw EntradaInvalida();
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            throw EntradaInvalida();
        }
        return op;
    }

    void jogar(const std::vector<Pergunta>& perguntas) {
        int pontos = 0;
        for (const auto& p : perguntas) {
            mostrar(p);
            while (true) {
                try {
                    std::cout << "Resposta: ";
                    int r = lerOpcao();
                    if (r == p.correta) { std::cout << "Correto!" << std::endl; pontos++; }
                    else std::cout << "Errado! Resposta certa: " << p.correta << std::endl;
                    break;
                } catch (const EntradaInvalida& e) {
                    std::cout << e.what() << std::endl;
                    if (std::cin.eof()) return;
                }
            }
        }
        std::cout << "\nPontuacao final: " << pontos << "/" << perguntas.size() << std::endl;
    }
}
