//Esse é um programa que lê um inteiro N e imprime um quadrado N x N no formato.
//Se N for par, o programa imprime uma mensagem de erro.

#include <stdio.h>

int main (){
    int N;

    printf("\nDigite um inteiro ímpar que será o tamanho do quadrado a ser feito: \n");
    scanf("%d", &N);

    while(N %2 == 0){
        printf("Erro, o número digitado não é ímpar, digite um número ímpar: \n");
        scanf("%d", &N);
    }
        printf("\nQuadrado formado com dimensão %d:\n\n", N);
        for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            if(i == j || i + j == N -1){
                printf("x");
            }
            else{
                printf(".");
            }
        }
        printf("\n");
    }
    printf("\n O programa foi encerrado.\n");
    return 0;
}