#include <iostream>
using namespace std;

void inverterSinais(int *a, int *b) {
    *a = -(*a);
    *b = -(*b);
}

int main() {
    int x = 15;
    int y = -8;

    cout << "Antes: x = " << x << ", y = " << y << endl;

    inverterSinais(&x, &y);

    cout << "Depois: x = " << x << ", y = " << y << endl;

    return 0;
}
