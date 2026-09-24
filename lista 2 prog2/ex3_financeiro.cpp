#include <iostream>

#define TAXA_JUROS 0.05
const int ANOS = 3;

int main() {
    double capital;

    std::cout << "Digite o valor do capital inicial: ";
    std::cin >> capital;

    double montante = capital * (1 + TAXA_JUROS * ANOS);
    double diferenca = montante - capital;

    std::cout << "Montante final: " << montante << "\n";
    std::cout << "Diferenca (juros ganhos): " << diferenca << "\n";

    return 0;
}
