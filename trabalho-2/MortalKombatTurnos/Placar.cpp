#include "Placar.h"
#include <fstream>
#include <iostream>

Placar::Placar(const std::string& arquivo) : arquivo(arquivo) {
    carregar();
}

// Formato do arquivo: uma linha por personagem -> Nome;vitorias
void Placar::carregar() {
    std::ifstream in(arquivo);
    std::string linha;
    while (std::getline(in, linha)) {
        size_t sep = linha.find(';');
        if (sep == std::string::npos) continue;
        try {
            vitorias[linha.substr(0, sep)] = std::stoi(linha.substr(sep + 1));
        } catch (...) {
            // linha corrompida: ignora
        }
    }
}

void Placar::salvar() const {
    std::ofstream out(arquivo);
    for (const auto& par : vitorias) {
        out << par.first << ";" << par.second << "\n";
    }
}

void Placar::registrarVitoria(const std::string& nomePersonagem) {
    vitorias[nomePersonagem]++;
    salvar();
}

void Placar::exibir() const {
    std::cout << "\n===== PLACAR DE VITÓRIAS =====\n";
    if (vitorias.empty()) {
        std::cout << "Nenhuma luta registrada ainda.\n";
        return;
    }
    for (const auto& par : vitorias) {
        std::cout << "  " << par.first << ": " << par.second << " vitória(s)\n";
    }
}
