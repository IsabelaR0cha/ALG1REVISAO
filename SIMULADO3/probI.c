#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

typedef struct{
    float valor;
    char nome[55];
}supermercado;

int main(){
    supermercado lista[4];
    int index;
    float menor;

    for(int i = 0; i < 4; i++){
        scanf("%f", &lista[i].valor);

        getchar();

        fgets(lista[i].nome, 55, stdin);

        if(i == 0){
            menor = lista[i].valor;
            index = i;
        }else if(lista[i].valor < menor){
            menor = lista[i].valor;
            index = i;
        }
    }

    printf("%.2lf %s", lista[index].valor, lista[index].nome);

    return 0;
}