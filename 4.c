/*Fa¸ca um programa que pe¸ca ao usu´ario um n´umero inteiro e um incremento inteiro.
Ap´os, mostre na tela do 0 at´e este n´umero, respeitando o incremento informado.
• Ex.: N´umero = 20
• Incremento = 5
• Sa´ıda do programa = 0, 5 ,10, 15 ,20.*/

#include <stdio.h>

int main(){
    int numero,incremento;
    printf("Informe o numero e o incremento\n");
    scanf("%d %d",&numero,&incremento);
    for (int i = 0;i<=numero;i +=incremento){
        printf("%d\n",i);
    }
    return 0;
}