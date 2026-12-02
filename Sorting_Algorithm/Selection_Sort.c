#include <stdio.h>
#include <stdlib.h>

void Selecion_Sort(int *V, int N){
    
    for(int i = 0; i < N-1; i++){
        int pos_atual = i, aux;           /*POS_ATUAL Pega posição inicial do vetor*/
        for(int j = i+1; j < N; j++){     /*Inicia a busca pelo menor valor do vetor...*/
            if(V[j] < V[pos_atual]){      /*...se encontrado, guarda sua posição (j)*/
                pos_atual = j;
            }
        }
        if(i != pos_atual){               /*Verifica se o bloco anterior achou um valor menor no array e trocou o valor de POS_ATUAL...*/
            aux = V[i];                   /*...em caso positivo realizamos a troca dos valore entre as posições*/
            V[i] = V[pos_atual];
            V[pos_atual] = aux;  
        }
    }
}

int main(){

    int vetor[] = {23, 4, 67, -8, 21, 87, 3, 0, -34};
    int tamanhoV = sizeof(vetor) / sizeof(vetor[0]); /*Pega o tamanho do vetor*/

    Selecion_Sort(vetor, tamanhoV);

    for(int i = 0; i < tamanhoV; i++){
        printf("%d ", vetor[i]);
    }printf("\n\n");

    system("pause");
    return 0;
}
