#include <iostream>
using namespace std;

class Vetor3D {
private:
    double x, y, z;

public:
    Vetor3D(double a, double b, double c){
        x = a;
        y = b;
        z = c;
    }

    Vetor3D operator+(const Vetor3D &outro){
        return Vetor3D(x + outro.x, y + outro.y, z + outro.z);
    }

    // produto escalar
    double operator*(const Vetor3D &outro){
        return x * outro.x + y * outro.y + z * outro.z;
    }

    void exibir(){
        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    }
};

int main() {

    Vetor3D v1(1, 2, 3);
    Vetor3D v2(4, -5, 6);
    Vetor3D v3(1, 0, 0);
    Vetor3D v4(0, 1, 0);

    cout << "v1 = "; v1.exibir();
    cout << "v2 = "; v2.exibir();

    Vetor3D soma = v1 + v2;
    cout << "\nv1 + v2 = "; soma.exibir();

    cout << "v1 * v2 = " << v1 * v2 << endl;
    cout << "v3 * v4 (perpendiculares) = " << v3 * v4 << endl;

    return 0;
}

/*
Explicacao:
A soma junta coordenada por coordenada e gera um novo vetor, que e o
deslocamento total (regra do paralelogramo).
O produto escalar da um numero: positivo se os vetores apontam mais ou
menos pro mesmo lado, negativo se apontam pra lados opostos e zero se
sao perpendiculares (como v3 e v4).

Com a sobrecarga da pra escrever v1 + v2 igual na matematica, em vez de
algo como v1.somar(v2), fica mais facil de ler.
*/
