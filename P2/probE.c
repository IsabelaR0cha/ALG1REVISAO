// Ler tamanho da matriz e depois printar ela em sequência (1, 2, 3...)

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int linhas, colunas;
    int contador = 1;

    scanf("%d %d", &linhas, &colunas);

    for(int i = 0; i < linhas; i++){
        printf("%d", contador);
        contador ++;
        for(int j = 1; j < colunas; j++){
            printf(" %d", contador);
            contador ++;
        }

        printf("\n");
    }

    return 0;
}