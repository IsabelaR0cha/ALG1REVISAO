// Somar os elementos de cada linha da matriz
// A soma fica dentro do for pq reseta em toda linha nova

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int num;
    int matrix[100][100];

    scanf("%d", &num);

    for(int i = 0; i < num; i++){
        for(int j = 0; j < num; j++){
            scanf("%d", &matrix[i][j]);
        }
    }

    for(int i = 0; i < num; i++){
        int soma = 0;
        for(int j = 0; j < num; j++){
            soma += matrix[i][j];
        }

        printf("%d\n", soma);
    }
}