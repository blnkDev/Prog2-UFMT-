#include <iostream>
#include <string>
using namespace std;

class Ponto {
private:
    double x;
    double y;
public:
    Ponto() { x = 0; y = 0; }
    Ponto(double x, double y) { this->x = x; this->y = y; }
    double getX() { return x; }
    double getY() { return y; }
};
int main() {
    Ponto p1;
    Ponto p2(3, 5);
    cout << "Ponto 1: (" << p1.getX() << ", " << p1.getY() << ")" << endl;
    cout << "Ponto 2: (" << p2.getX() << ", " << p2.getY() << ")" << endl;
    return 0;
}
