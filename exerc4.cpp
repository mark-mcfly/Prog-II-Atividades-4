//4. Estrutura de aluno e cálculo de média
//Crie uma estrutura Aluno contendo nome, matrícula e três notas. Implemente uma função
//que receba um objeto dessa estrutura e retorne a média das três notas. Exiba todos os
//dados e a média

#include <iostream>
using namespace std;

inline float media(float somar_nota1,float somar_nota2, float somar_nota3){
    return (somar_nota1 + somar_nota2 + somar_nota3)/3;
}

struct aluno
{
   string nome = "Mike shinoda";
   int matricula = 24102000;
   float nota1 = 6.7;
   float nota2 = 6.9;
   float nota3 = 5.5;

};

int main(){
    aluno meu_aluno;
    float resultado_soma = media(meu_aluno.nota1,meu_aluno.nota2,meu_aluno.nota3);
    cout<<"Aluno: "<<meu_aluno.nome<<" Matricula: "<<meu_aluno.matricula<<" Media do Aluno: "<<resultado_soma;

    return 0 ;


}
