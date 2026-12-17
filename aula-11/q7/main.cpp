#include "Quiz.hpp"
#include <iostream>

int main() {
    std::cout << "=== I want to play a game ===" << std::endl;

    std::vector<Jogo::Pergunta> perguntas = {
        {"Qual a capital do Brasil?", {"Rio de Janeiro", "Brasilia", "Sao Paulo", "Salvador"}, 2},
        {"Quanto e 7 x 6?", {"36", "48", "42", "40"}, 3},
        {"Qual palavra-chave lanca uma excecao em C++?", {"catch", "try", "throw", "raise"}, 3},
    };

    Jogo::jogar(perguntas);
    return 0;
}
