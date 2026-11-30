#include <iostream>
using namespace std;

#define ANO 2
#define TRIMESTRE 4

int main() {

    double despesas[ANO][TRIMESTRE];
    double total = 0;

    for (int a = 0; a < ANO; a++)
    {
        for (int t = 0; t < TRIMESTRE; t++)
        {
            cout << "Digite a despesa do ano " << a+1 << ", trimestre " << t+1 << ": " << endl;
            cin >> despesas[a][t];
        }
    }

    cout << "\nTabela de despesas:" << endl;
    for (int a = 0; a < ANO; a++)
    {
        cout << "Ano " << a+1 << ": ";
        for (int t = 0; t < TRIMESTRE; t++)
        {
            cout << "T" << t+1 << "=" << despesas[a][t] << "  ";
            total += despesas[a][t];
        }
        cout << endl;
    }

    cout << "\nTotal geral das despesas: " << total << endl;

    return 0;
}
