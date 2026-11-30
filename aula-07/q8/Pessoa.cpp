#include "Pessoa.h"
#include <iostream>

Pessoa::Pessoa(std::string nome, int idade) {
    this->nome = nome;
    this->idade = idade;
}

void Pessoa::apresentar() {
    std::cout << "Meu nome e " << nome << " e tenho " << idade << " anos." << std::endl;
}
