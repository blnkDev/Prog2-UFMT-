#ifndef ALEATORIO_H
#define ALEATORIO_H

#include <random>

// Funcao utilitaria para sortear numeros inteiros no intervalo [min, max].
// O gerador fica como variavel estatica local (nao e estado do jogo).
inline int sortear(int min, int max) {
    static std::mt19937 gerador(std::random_device{}());
    std::uniform_int_distribution<int> dist(min, max);
    return dist(gerador);
}

#endif
