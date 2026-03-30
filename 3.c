/*Fa¸ca um programa que apresente a soma dos cem
primeiros n´umeros naturais (1 + 2 + 3 + ... + 98 + 99 + 100)..*/

#include <stdio.h>

int main(){
    int soma = 0;
    for(int i = 1;i<=100;i++){
        soma += i;
    }
    printf("O resultado da soma eh %d",soma);
    return 0;
}