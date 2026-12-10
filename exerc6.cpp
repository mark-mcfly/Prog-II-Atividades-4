//6. Matriz de despesas
//Crie um array bidimensional despesas[ANO][TRIMESTRE], do tipo double, usando ANO = 2
//e TRIMESTRE = 4. Solicite as despesas de cada trimestre dos dois anos. Ao final, exiba uma
//tabela organizada por ano e trimestre e o total geral das despesas. Este exercício retoma
//diretamente o exercício do último slide

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int ANO = 2;
    const int TRIMESTRE = 4;
    double despesas[ANO][TRIMESTRE];
    double total = 0;

    for (int i = 0; i < ANO; i++) {
        for (int j = 0; j < TRIMESTRE; j++) {
            cout << "Despesa do ano " << i + 1 << ", trimestre " << j + 1 << ": ";
            cin >> despesas[i][j];
            total += despesas[i][j];
        }
    }

    cout << fixed << setprecision(2);
    cout << "\nAno";
    for (int j = 0; j < TRIMESTRE; j++) {
        cout << setw(11) << "Trim " << j + 1;
    }
    cout << endl;

    for (int i = 0; i < ANO; i++) {
        cout << setw(3) << i + 1;
        for (int j = 0; j < TRIMESTRE; j++) {
            cout << setw(12) << despesas[i][j];
        }
        cout << endl;
    }

    cout << "\nTotal geral: " << total << endl;

    return 0;
}