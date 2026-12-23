#include<stdio.h>

void main(){
//usar operador ternario, insere dois num e determina o menor.
int numA;
int numB;
int menor;
printf("\nInsira dois numeros a seguir para verificar qual deles eh maior.\n");
scanf("%i", &numA);
scanf("%i", &numB);
menor= numA>numB? numB : numA;
printf("O menor numero eh: %i.", menor);

}
