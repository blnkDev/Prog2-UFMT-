#pragma once
#include <string>

class Aluno {
private:
    std::string nome;
    int matricula;

public:
    Aluno(std::string nome, int matricula);
    void exibir() const;
};
