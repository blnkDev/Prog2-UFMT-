#include <iostream>

int main() {
    char c = 'A';
    int i = 42;
    float f = 3.14f;
    double d = 3.14159265;
    bool b = true;
    short s = 10;
    long l = 100000L;
    unsigned int u = 4000000000u;

    std::cout << "char: valor=" << c << " | tamanho=" << sizeof(c) << " bytes\n";
    std::cout << "int: valor=" << i << " | tamanho=" << sizeof(i) << " bytes\n";
    std::cout << "float: valor=" << f << " | tamanho=" << sizeof(f) << " bytes\n";
    std::cout << "double: valor=" << d << " | tamanho=" << sizeof(d) << " bytes\n";
    std::cout << "bool: valor=" << b << " | tamanho=" << sizeof(b) << " bytes\n";
    std::cout << "short: valor=" << s << " | tamanho=" << sizeof(s) << " bytes\n";
    std::cout << "long: valor=" << l << " | tamanho=" << sizeof(l) << " bytes\n";
    std::cout << "unsigned int: valor=" << u << " | tamanho=" << sizeof(u) << " bytes\n";

    return 0;
}
