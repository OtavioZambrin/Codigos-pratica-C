#include <stdio.h>

int operacoes(){   
    int tam; 
    int vetor[tam]; 
    int inicio;
    int final;

    printf("\nEscolha o quantos números serão checados: ");
    scanf("\n%d", &tam);

    for(int i = 0; i < tam; i++){
    printf("\nDigite o %d número: ", i + 1);
    scanf("%d", &vetor[i]);
    inicio = vetor[0];
    final = vetor[tam - 1];
    }

    if(inicio == final){
        printf("\nÉ palíndrome.\n");
        for(int i = 0; i < tam; i++){
            printf("\n%d° número: %d",i + 1,vetor[i]);
        }
        return 1;
    }
    else{
        printf("\nNão é palíndrome.\n");
        for(int i = 0; i < tam; i++){
            printf("\n%d° número: %d",i + 1,vetor[i]);
        }
        return 0;
    }
}

int main(){
   int palindrome;
   palindrome = operacoes();
   printf("\n%d", palindrome);

    return 0;
}