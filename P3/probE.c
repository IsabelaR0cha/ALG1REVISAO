#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

typedef struct{
    float renda;
    int pop;
    char cidade[105];
}cidades;

int main(){
    cidades lista[8];
    float maior;
    int index;

    for(int i = 0; i < 8; i++){
        scanf("%f", &lista[i]. renda);

        scanf("%d", &lista[i].pop);

        getchar();

        fgets(lista[i].cidade, 105, stdin);
        lista[i].cidade[strcspn(lista[i].cidade, "\n")] = '\0';

        if(i == 0){
            maior = lista[i].renda;
            index = i;
        }
        else if(lista[i].renda > maior){
            maior = lista[i].renda;
            index = i;
        }
    }

    printf("%d %s\n", lista[index].pop, lista[index].cidade);

    return 0;
}