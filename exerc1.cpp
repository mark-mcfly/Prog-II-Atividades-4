//Tipos Estruturados em C++
//1. Estrutura para representar uma data
//Defina uma estrutura chamada Data, contendo os campos dia, mes e ano, do tipo inteiro.
//Solicite uma data ao usuário e exiba os valores armazenados, utilizando o operador ponto
//para acessar os membros.

#include <iostream>
using namespace std;

struct data
    {
        int dia;
        int mes;
        int ano;
    };
int main(){
    data D;
    cout<<"||Preencha a Data|| \n";
    cout<<"Insira o Ano Atual: \n";
    cin>>D.ano;
    cout<<"Insira o Mes: \n";
    cin>>D.mes;
    cout<<"Insira o Dia: \n";
    cin>>D.dia;

    cout << "A data inserida e: " << D.dia << "/" << D.mes << "/" << D.ano << endl;

    return 0;
  }


