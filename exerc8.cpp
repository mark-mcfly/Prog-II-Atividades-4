//8. Inserção em array dinâmico
//Leia a quantidade e os valores de um array dinâmico. Depois, solicite um novo valor para
//inserir ao final. Crie outro array com uma posição a mais, copie os elementos, adicione o
//novo valor, libere o array antigo com delete[] e atualize o ponteiro. Exiba o array final.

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

    for (int i = 0; i < n; i++) {
        cout << "Valor " << i + 1 << ": ";
        cin >> v[i];
    }

    double valor;
    cout << "Novo valor para inserir no final: ";
    cin >> valor;

    double* novo = new double[n + 1];
    for (int i = 0; i < n; i++) {
        novo[i] = v[i];
    }
    novo[n] = valor;

    delete[] v;
    v = novo;
    n++;

    cout << "Array final: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    delete[] v;

    return 0;
}