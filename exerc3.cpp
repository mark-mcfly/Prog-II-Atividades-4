//3. Conversão de dólares para reais com função inline
//Solicite uma quantia em dólares e a cotação do dólar em reais. Implemente uma função
//inline para realizar a conversão e retornar o valor em reais.

#include <iostream>
using namespace std;

inline float Conv_Cotacao(float DolarQuan, float RealCot) {
    return DolarQuan * RealCot;
}

int main() {
    float cotacaoDolarDia_emReal;
    cout << "Insira a cotacao atual do dolar em reais: \n";
    cin >> cotacaoDolarDia_emReal;
    
    float pedirDolar;
    cout<<"Insira a Quantia em Dolares Desejada: \n";
    cin>>pedirDolar;

    float resultado =Conv_Cotacao( pedirDolar,cotacaoDolarDia_emReal);
    cout << "O valor em Reais e: " << resultado << "\n";

    return 0;
}