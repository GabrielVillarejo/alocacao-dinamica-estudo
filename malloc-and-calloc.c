#include <stdio.h>
#include <stdlib.h>

int main(){
    int *vetor1, *vetor2, num, i;

    printf("QUANTOS VETORES?: ");
    scanf("%d", &num);
    
    vetor1 = (int *) malloc(num * sizeof(int));
    if(vetor1 == NULL){
        printf("ERROR: insufficient memory!!!");
    }
    
    vetor2 = (int *) calloc(num, sizeof(int));
    if(vetor2 == NULL){
        printf("ERROR: insufficient memory!!!");
    }

    for(i = 0; i < num; i++){
        printf("VETOR 1 - POSICAO[%d]: ", i + 1);
        scanf("%d", &vetor1[i]);
    }

    for(i = 0; i < num; i++){
        printf("VETOR 2 - POSICAO[%d]: ", i + 1);
        scanf("%d", &vetor2[i]);
    }

    for(i = 0; i < num; i++){
        printf("VETOR 1: [%d] = %d \t VETOR 2: [%d] = %d\n", i + 1, vetor1[i], i + 1, vetor2[i]);
    }

    free(vetor1);
    vetor1 = NULL;

    free(vetor2);
    vetor2 = NULL;

    return 0;
}
