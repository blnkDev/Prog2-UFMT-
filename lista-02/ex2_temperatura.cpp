#include <iostream>

int main() {
    double celsius;

    std::cout << "Digite a temperatura em Celsius: ";
    std::cin >> celsius;

    double fahrenheit = celsius * 1.8 + 32;
    double kelvin = celsius + 273.15;

    std::cout << "Fahrenheit: " << fahrenheit << "\n";
    std::cout << "Kelvin: " << kelvin << "\n";

    int fahrenheitInt = static_cast<int>(fahrenheit);
    std::cout << "Fahrenheit convertido para inteiro: " << fahrenheitInt << "\n";

    return 0;
}
