

//Esse programa lê uma sequência de números do usuário até que digite -1, fazendo então a média aritimética dos números. 


#include <stdio.h>


int main(){
    int valores = 0, qtd = 0, soma = 0, i = 0;
    float media = 0;
    int continuar = 1;

    printf("\n                  Bem vindo!               \n");
    printf("\nDigite uma sequência de valores, e então digite -1 para realizar a média aritimética\n");

    //loop principal
    /* está dando loop infinito*/
    while (continuar != 0)
    {
        printf("\nDigite o %d° valor ou -1 para terminar: ", qtd + 1);
        scanf("%d", &valores);

        if (valores == -1){
            continuar = 0;
            break;    
        }
            soma += valores;
            qtd++;
    }
    
    if(qtd > 0){
    media = soma / qtd;
    printf("\nA soma dos números digitados é: %d", soma);
    printf("\nA média aritimética dos números digitados é: %.2f", media);
    printf("\n\nPrograma encerrado.");
    }
    else{
        printf("\nnenhum valor foi digitado.");
    }
    return 0;
}