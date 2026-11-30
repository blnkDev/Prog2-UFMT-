#include "Entrada.h"
#include <iostream>
#include <cstdlib>

namespace Entrada {

std::string lerLinha() {
    std::string linha;
    if (!std::getline(std::cin, linha)) {
        // fim da entrada (ex: Ctrl+Z / Ctrl+D): encerra o programa
        std::cout << "\nEntrada encerrada. Saindo...\n";
        std::exit(0);
    }
    return linha;
}

// Le um numero inteiro entre min e max. Repete ate o usuario digitar algo valido.
int lerInteiro(int min, int max) {
    while (true) {
        std::cout << "> ";
        std::string linha = lerLinha();
        try {
            size_t pos;
            int valor = std::stoi(linha, &pos);
            if (pos == linha.size() && valor >= min && valor <= max) {
                return valor;
            }
        } catch (...) {
            // nao era numero, cai na mensagem abaixo
        }
        std::cout << "Opção inválida! Digite um número de " << min << " a " << max << ".\n";
    }
}

// Limpa o console (cls no Windows, clear no Linux/Mac)
void limparTela() {
#ifdef _WIN32
    std::system("cls");
#else
    std::system("clear");
#endif
}

void pausar() {
    std::cout << "\n(Pressione ENTER para continuar)";
    lerLinha();
}

}
