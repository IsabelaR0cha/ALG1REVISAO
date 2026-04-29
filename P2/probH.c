#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int linhas, colunas;
    int matrix1[100][100], matrix2[100][100];

    scanf("%d %d", &linhas, &colunas);

    for(int i = 0; i < linhas; i++){
        for(int j = 0; j < colunas; j++){
            scanf("%d", &matrix1[i][j]);
        }
    }

    for(int i = 0; i < linhas; i++){
        for(int j = 0; j < colunas; j++){
            scanf("%d", &matrix2[i][j]);
        }
    }

    for(int i = 0; i < linhas; i++){
        for(int j = 0; j < colunas; j++){
            int soma = matrix1[i][j] + matrix2[i][j];

            if(j == colunas - 1){
                printf("%d", soma);
            }else{
                printf("%d ", soma);
            }
        }

        printf("\n");
    }

    return 0;
}