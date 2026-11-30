#include <iostream>
#include <string>

int main() {
    std::string numeroStr;

    std::cout << "Digite um numero inteiro: ";
    std::cin >> numeroStr;

    int numero = std::stoi(numeroStr);
    bool valorBool = static_cast<bool>(numero);

    bool positivo = numero > 0;
    bool par = (numero % 2 == 0);

    std::cout << std::boolalpha;
    std::cout << "Numero como bool: " << valorBool << "\n";
    std::cout << "E positivo: " << positivo << "\n";
    std::cout << "E par: " << par << "\n";
    std::cout << "Positivo e par: " << (positivo && par) << "\n";

    return 0;
}
