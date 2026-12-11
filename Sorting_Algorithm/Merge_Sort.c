#include <stdio.h>
#include <stdlib.h>

void merge(int *v, int inicio, int meio, int fim){
    int *temp, p1, p2, tamanho, i, j, k;
    int fim1 = 0, fim2 = 0;
    tamanho = fim-inicio+1;
    p1 = inicio;
    p2 = meio+1;

    temp = (int *) malloc(tamanho*sizeof(int));         /*Cria um vetor auxiliar para armazenar os valores de ambas as metades*/
    if(temp != NULL){                                   /*Verifica se a alocação de memória foi realizada com sucesso*/
        for(i = 0; i < tamanho; i++){
            if(!fim1 && !fim2){
                if(v[p1] < v[p2]){                      /*Compara os elementos atuais das duas metades para identificar o menor valor*/
                    temp[i] = v[p1++];                  /*Armazena o menor valor no vetor auxiliar (temp), caso o elemento da primeira parte seja menor*/
                }else{
                    temp[i] = v[p2++];                  /*Armazena o menor valor no vetor auxiliar (temp), caso o elemento da segunda parte seja menor*/
                }
                if(p1>meio){                            /*Verifica se a primeira parte já chegou ao fim*/
                    fim1 = 1;
                }
                if(p2>fim){                             /*Verifica se a segunda parte já chegou ao fim*/
                    fim2 = 1;
                }
            }else{
                if(!fim1){                              /*Se fim1 (primeira metade) ainda NÃO chegou ao fim, copia o restante dos elementos para o final do vetor auxiliar (temp)*/
                    temp[i] = v[p1++];
                }else{
                    temp[i] = v[p2++];                  /*Caso contrário, copia os elementos restantes da segunda metade para o vetor auxiliar (temp)*/              
                }
            }
        }
        for(j = 0, k = inicio; j < tamanho; j++, k++){  /*Percorre o vetor auxiliar, transferindo os elementos ordenados para o vetor original*/
            v[k] = temp[j];
        }
    }
    free(temp);
}

void merge_sort(int *v,  int inicio, int fim){
    int meio;
    if(inicio < fim){
        meio = (inicio + fim) / 2;                    /*Calcula o índice do meio do trecho do vetor*/

        merge_sort(v, inicio, meio);                  /*Divide recursivamente a primeira metade do vetor*/
        merge_sort(v, meio+1, fim);                   /*Divide recursivamente a segunda metade do vetor*/

        merge(v, inicio, meio, fim);                  /*Chama a função responsável por intercalar as duas metades ordenadas*/
    }
}

int main(){

    int vetor[] = {23, 4, 67, -8, 21, 86, 65};
    int tamanho = sizeof(vetor) / sizeof(vetor[0]);

    merge_sort(vetor, 0, tamanho);

    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }printf("\n\n");

    system("pause");
    return 0;
}
