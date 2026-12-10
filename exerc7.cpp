//7. Array dinâmico e média dos valores
//Solicite a quantidade de elementos. Crie um array dinâmico usando new, leia os valores,
//calcule e exiba a média e, ao final, libere a memória com delete[].

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Quantidade de elementos: ";
    cin >> n;

    if (n <= 0) {
        cout << "Quantidade invalida." << endl;
        return 1;
    }

    double* v = new double[n];
    double soma = 0;

    for (int i = 0; i < n; i++) {
        cout << "Valor " << i + 1 << ": ";
        cin >> v[i];
        soma += v[i];
    }

    cout << "Media: " << soma / n << endl;

    delete[] v;

    return 0;
}