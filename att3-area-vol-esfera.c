#include<stdio.h>

void main(){
//Calcular area e volume de uma esfera.
  float raio;
  float area;
  float vol;
  printf("\nEscreva o raio da esfera que deseja calcular: ");
  scanf("%f", &raio);
  area=4*3.14*raio;
  vol = area/3;
  printf("\nA area da esfera eh: %.2f""\nO volume da esfera eh: %.2f", area,vol);
}
