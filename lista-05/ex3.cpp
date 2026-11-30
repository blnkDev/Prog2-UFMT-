#include <iostream>
using namespace std;

int main() {
    int val = 50;
    int *ptr = &val;

    cout << "Antes: val = " << val << endl;

    *ptr = 100;

    cout << "Depois: val = " << val << endl;
    cout << "Depois: *ptr = " << *ptr << endl;

    return 0;
}
