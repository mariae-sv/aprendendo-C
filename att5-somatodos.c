#include<stdio.h>

void main(){

//calcular a soma de todos os num até o informado. formula: n(n+1)/2.
int numIn;
int soma;
printf("\ndigite um numero limite para a soma. todos os numeros anteriores serao somados com ele. _");
scanf(" %i", &numIn);
soma = numIn*(numIn+1)/2;
printf("A soma eh igual a: %i", soma);
}
