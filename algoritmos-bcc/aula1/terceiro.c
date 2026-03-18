#include <stdio.h>
#define VALOR 10.5; //constante valor=10.5
int main (){
    float salario,horas; //declare salaro,horas numérico
    scanf ("%f", &horas); //leia horas
    salario=horas*VALOR; //salario <- horas * valor
    printf("Salario: %0.2f\n",salario); //escreva salario
    return 0;

}