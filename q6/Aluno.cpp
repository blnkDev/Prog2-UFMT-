#include "Aluno.hpp"
#include <iostream>

Aluno::Aluno(std::string nome, int matricula)
    : nome(nome), matricula(matricula) {}

void Aluno::exibir() const {
    std::cout << "Aluno: " << nome << " | Matricula: " << matricula << std::endl;
}
