#pragma once
#include <exception>

namespace Jogo {
    class EntradaInvalida : public std::exception {
    public:
        const char* what() const noexcept override {
            return "Entrada invalida! Digite um numero entre 1 e 4.";
        }
    };
}
