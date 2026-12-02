#include <stdio.h>
#include <stdlib.h>

void bubble_sort(int *V, int N){
    int continua, auxiliar, fim = N;
    do{                                              
        continua = 0;                          /*CONTINUA inicia cada iteração do/while com 0 para verificar se haverá trocas de posição entre os valores do vetor*/
        for(int i = 0; i < fim-1; i++){        /*Percorre o vetor da posição 0 de V até N-1(4)*/
            if(V[i] > V[i+1]){                       
                auxiliar = V[i];
                V[i] = V[i+1];
                V[i+1] = auxiliar;
            }
            continua = i;                       /*Se ouver uma troca de posição CONTINUA deixa de valer 0 e o fluxo do/while é executado novamente*/
        }
        fim--;                                  /*Em cada iteração a ultima posição já fica ordenada e não é mais necessário mais percorre-lá*/
    }while(continua != 0);                      /*Executa do/while até que CONTINUA  não tenha mais alterações devido a trocas de posição*/
}

int main(){

    int vetor[] = {1, 2, 3, 4, 5, 0};

    /*Pega o tamanho do nosso vetor*/
    int tamanhoVetor = sizeof(vetor) / sizeof(vetor[0]);
    
    /*Vetor antes da ordenação*/
    for(int i = 0; i < tamanhoVetor; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n\n");

    /*Chama a função responsavel pala ordenação*/
    bubble_sort(vetor, tamanhoVetor); 

    /*Vetor depois da ordenação*/
    for(int i = 0; i < tamanhoVetor; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n\n");

    system("pause");
    return 0;
}
