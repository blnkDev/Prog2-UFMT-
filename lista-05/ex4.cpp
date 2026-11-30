#include <iostream>
using namespace std;

int main() {
    int v[5] = {10, 20, 30, 40, 50};
    int *ptr = v;

    for (int i = 0; i < 5; i++) {
        cout << "Elemento " << i << ": " << *(ptr + i)
             << " | endereco: " << (ptr + i) << endl;
    }

    return 0;
}
