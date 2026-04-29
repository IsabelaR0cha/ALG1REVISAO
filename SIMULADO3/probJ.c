#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

typedef struct{
    char cor[55];
    char fabricante[55];
    int qntmarch;
    float valor;
}bicicleta;

int main(){
    bicicleta lista[100];

    int qntbc, qntmenor, qntmaior;

    scanf("%d %d %d", &qntbc, &qntmenor, &qntmaior);
    getchar();

    for(int i = 0; i < qntbc; i++){
        fgets(lista[i].cor, 55, stdin);
        lista[i].cor[strcspn(lista[i].cor, "\n")] = '\0';

        fgets(lista[i].fabricante, 55, stdin);
        lista[i].fabricante[strcspn(lista[i].fabricante, "\n")] = '\0';

        scanf("%d", &lista[i].qntmarch);

        scanf("%f", &lista[i].valor);

        getchar();
    }

    for(int i = 0; i < qntbc; i++){
        if(lista[i].qntmarch >= qntmenor && lista[i].qntmarch <= qntmaior){
            printf("%s\n", lista[i].cor);
            printf("%s\n", lista[i].fabricante);
            printf("%d\n", lista[i].qntmarch);
            printf("%.2f\n", lista[i].valor);
        }
    }



    return 0;
}