#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

typedef struct{
    char nome[105];
    int qntvagas;
    char area[105];
    char cidade[105];
}cursos;

int main(){
    cursos lista[100];
    int qnt;
    int qntVagasAnalisar;

    scanf("%d", &qnt);

    getchar();

    for(int i = 0; i < qnt; i++){
        fgets(lista[i].nome, 105, stdin);
        lista[i].nome[strcspn(lista[i].nome, "\n")] = '\0';

        scanf("%d", &lista[i].qntvagas);

        getchar();

        fgets(lista[i].area, 105, stdin);
        lista[i].area[strcspn(lista[i].area, "\n")] = '\0';

        fgets(lista[i].cidade, 105, stdin);
        lista[i].cidade[strcspn(lista[i].cidade, "\n")] = '\0';
    }

    scanf("%d", &qntVagasAnalisar);

    for(int i = 0; i < qnt; i++){
        if(lista[i].qntvagas >= qntVagasAnalisar){
            printf("%s, %s\n", lista[i].nome, lista[i].cidade);
        }
    }

    return 0;
}