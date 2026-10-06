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