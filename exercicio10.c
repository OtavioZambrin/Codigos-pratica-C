#include <stdio.h>

int leitor(){
    int N;
    int inicio;
    int ultimonum;
    int numatual;
    int final;

    printf("\nDigite o tamanho do vetor de números: ");
    scanf("%d",&N);
    
    int v[N];

    for(int i = 0; i < N; i++){
        printf("\n\nDigite o %d° número: ", i + 1);
        scanf("%d",&v[i]);
        inicio = v[N];
        final =  v[N -];
        numatual = v[i];
        for(int i = 0; i < N; i++){
            if(numatual > inicio){
                inicio = numatual;
            }
            if(numatual > final){
                final = numatual;
            }
            if(inicio > final){
                final = inicio;
            }
        }

        printf("\ninicio numero: %d\nNumero atual: %d\nultimonum: %d", inicio, numatual, final);
    }
    printf("\n");
    for(int i = 0; i < N; i++){
        printf("\nValores do vetor: %d", v[i]);
    }
    return 0;
}

int main(){
    int numeros;
    numeros = leitor();
    printf("\n%d",numeros);
}