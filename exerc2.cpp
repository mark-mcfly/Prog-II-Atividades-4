//2. Estrutura e função para soma
//Solicite dois valores inteiros. Implemente uma função chamada soma que receba os dois
//valores como parâmetros e retorne o resultado. O programa principal deve chamar a
//função e exibir a soma.

#include <iostream>
using namespace std;

int Soma(int valor1,int valor2) {

    return valor1+ valor2;
}


int main() {
    int numero1,numero2;
    
    cout <<"Insira um valor: \n";
    cin>>numero1;

    cout <<"Insira outro valor: \n";
    cin>>numero2;
    
    ///aqui ele vai chamar a funçao fora do main para realizar a soma do numero1 e numero 2
    int resultado = Soma(numero1, numero2);
    
    cout << "O valor da Soma e: " << resultado << endl;
    return 0;
}