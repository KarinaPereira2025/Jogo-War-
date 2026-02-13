
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

    struct Territorio {
        char nome[30];
        char cor[10];
        int tropas;
    };

    int main(){
        struct Territorio territorios[5];
        int i;

        for (i = 0; i < 5; i++) {
            printf("==============================\n"); //obs
            printf("Digite o nome do territorio %d: ", i + 1);
            scanf("%s", territorios[i].nome);

            printf("Digite a cor do exercito para %s: ", territorios[i].nome);
            scanf("%s",  territorios[i].cor);

            printf("Digite o numero de tropas para %s: ", territorios[i].nome);
            scanf("%d", &territorios[i].tropas);
        } 

        printf("\n--Listar territorios cadastrados--\n");
        for (i = 0; i < 5; i++) {
        printf("Territorio: %s | Cor: %s | Tropas: %d\n", territorios[i].nome, territorios[i].cor, territorios[i].tropas);
        
         return 0;    
    }
   