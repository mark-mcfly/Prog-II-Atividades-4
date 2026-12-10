//5. Função sobrecarregada para cálculo do quadrado
//Implemente duas funções chamadas calculaQuadrado: uma recebendo int e outra
//recebendo double. Teste as duas versões no programa principal e exiba os resultados.

#include <iostream>
using namespace std;

int calculaQuadrado(int x) {
    return x * x;
}

double calculaQuadrado(double x) {
    return x * x;
}

int main() {
    int a;
    double b;

    cout << "Digite um numero inteiro: ";
    cin >> a;
    cout << "Digite um numero real: ";
    cin >> b;

    cout << "Quadrado do inteiro: " << calculaQuadrado(a) << endl;
    cout << "Quadrado do real: " << calculaQuadrado(b) << endl;

    return 0;
}