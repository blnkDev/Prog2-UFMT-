#include <iostream>

int contador = 100; // escopo global

int main() {
    int contador = 10; // escopo local (main), esconde o global

    std::cout << "Contador global (::contador): " << ::contador << "\n";
    std::cout << "Contador local (main): " << contador << "\n";

    if (true) {
        int contador = 1; // escopo de bloco, esconde o local do main
        std::cout << "Contador do bloco if: " << contador << "\n";
    }

    std::cout << "Contador local (main) apos o if: " << contador << "\n";

    return 0;
}
