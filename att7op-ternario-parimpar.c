#include<stdio.h>

void main(){
//operador ternario, par 1 ou impar 0.
int numI;
int parimpar;
printf("\nInsira um numero para verificar se eh par ou impar.\n1 = par ; 0 = impar.\n");
scanf("%i", &numI);
parimpar = numI%2==0? 1: 0;
printf("%i", parimpar);
}
