#pragma once
#include <string>
#include <vector>

namespace Jogo {
    struct Pergunta {
        std::string texto;
        std::vector<std::string> opcoes;
        int correta;  
    };

    int lerOpcao();   
    void jogar(const std::vector<Pergunta>& perguntas);
}
