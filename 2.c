/* Fa¸ca um programa que pe¸ca ao usu´ario 10 n´umeros e mostre posteriormente quantos
s˜ao pares, bem como quantos s˜ao ´ımpares*/

#include <stdio.h>

int main(){
    int par = 0,impar = 0,numero;

    for(int i = 0;i<10;i++){
        printf("Informe o %d numero:\n",i+1);
        scanf("%d",&numero);
        if (numero % 2 == 0){
            par = par + 1;
        }else{
            impar = impar +1;
        }
    }

    printf("Tem %d numeros pares e %d numeros impar",par,impar);


    return 0;
}