/*Fa¸ca um programa que apresente como resultado os
quadrados dos n´umeros inteiros existentes na faixa de valores de 15 a 200.*/

#include <stdio.h>

int main(){
    int quadrado;
    for (int i =15;i<=200;i++){
        quadrado = i * i;
        printf("O quadrado de %d eh %d \n",i,quadrado);
    }
    return 0;
}