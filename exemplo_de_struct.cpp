#include <iostream>
using namespace std;

struct Data
    {
        int dia;
        int mes;
        int ano;
    };

int main(){
    Data D;
    cout<<"Insira o Ano Atual: \n";
    cin>>D.ano;
    cout<<"Insira o Mes: \n";
    cin>>D.mes;
    cout<<"Insira o Dia: \n";
    cin>>D.dia;
    
    cout<<"O Ano Atual e: "<<D.ano<<" mes: "<<D.mes<<" Dia: "<<D.dia;

    return 0;
}