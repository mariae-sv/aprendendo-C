#include<stdio.h>

void main(){

  //Ler tres numeros e fazer a media.
    float num1 = 6, num2 = 8, num3=7;
    float media = (num1 + num2 + num3)/3;
    
    printf("%.2f",media);

    //calcular area de um triangulo.
    float base, altura;
    float areat;
    
    printf("\nqual a base- ");
    scanf(" %f",&base);
    printf("Qual eh a altura- ");
    scanf(" %f",&altura);

    areat = (base * altura)/2;
    printf("A area eh: %.2f\n", areat);
  
    }
