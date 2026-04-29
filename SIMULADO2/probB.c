// Ler x para linhas, y para colunas e os valores da matriz e imprimir a matriz transposta deles
// Não esquecer de tirar o espaço da última linha

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int linhas, colunas;
    int matrix[100][100];

    scanf("%d %d", &linhas, &colunas);

    for(int i = 0; i < linhas; i ++){
        for(int j = 0; j < colunas; j++){
            scanf("%d", &matrix[i][j]);
        }
    }

    for(int j = 0; j < colunas; j ++){
        for(int i = 0; i < linhas; i++){
            if(i == linhas - 1){
                printf("%d", matrix[i][j]);
            }else{
                printf("%d ", matrix[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}