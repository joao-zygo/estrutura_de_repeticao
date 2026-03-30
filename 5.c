/* Fa¸ca um programa que solicite ao usu´ario 10 n´umeros inteiros e ao final, mostre o
maior n´umero informado. Considere que o usu´ario n˜ao ir´a informar n´umeros iguais.*/

#include <stdio.h>

int main(){
    int maior = 0, numero;
    for(int i = 0;i<10;i++){
        printf("Informe o %d numero:\n",i+1);
        scanf("%d",&numero);
        if(numero>=maior){
            maior = numero;
        }
    }
    printf("O maior numero eh %d",maior);
    return 0;
}