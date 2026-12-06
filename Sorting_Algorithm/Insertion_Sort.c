#include <stdio.h>
#include <stdlib.h>

/* O Insertion Sort percorre o vetor a partir da segunda posição (i = 1), compara cada elemento com os anteriores 
e desloca os elementos maiores para a direita, inserindo o elemento atual na posição correta*/

void insertion_sort(int *v, int n){
    int atual, j;
    for(int i = 1; i < n; i++){
        atual = v[i];
        for(j = i; (j > 0) && (atual < v[j-1]); j--){   /*Verifica se a posição atual (v[i]) é menor que a posição anterior (v[j-1])*/
            v[j] = v[j-1];                              /*Deslocamento dos elementos para a direita*/
        }
        v[j] = atual;                                   /*insere o elemento  na posição correta*/                  
    }
}

int main(){

    int vetor[] = {23, 4, 67, -8, 21};
    int tamanho = sizeof(vetor) / sizeof(vetor[0]);

    insertion_sort(vetor, tamanho);

    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }printf("\n\n");

    system("pause");
    return 0;
}
