#include <iostream>

namespace Geometria {
    namespace Retangulo {
        double calcularArea(double b, double h) {
            return b * h;
        }
    }

    namespace Circulo {
        const double PI = 3.14159;
        double calcularArea(double r) {
            return PI * r * r;
        }
    }
}

int main() {
    // 1) Nome totalmente qualificado
    std::cout << "Area retangulo (qualificado): "
              << Geometria::Retangulo::calcularArea(4.0, 5.0) << "\n";

    // 2) Declaracao using especifica
    using Geometria::Circulo::calcularArea;
    std::cout << "Area circulo (using declaration): "
              << calcularArea(3.0) << "\n";

    // 3) Diretiva using namespace
    using namespace Geometria::Retangulo;
    std::cout << "Area retangulo (using directive): "
              << calcularArea(6.0, 2.0) << "\n";

    return 0;
}
