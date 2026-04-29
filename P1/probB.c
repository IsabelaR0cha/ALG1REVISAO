// Numa prova de 35 pontos, quanto vale cada questão?
// Float / Int
// Atenção no número de casas decimais

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int qnt;
    float valor;

    scanf("%d", &qnt);

    valor = 35/qnt;

    printf("%.1f\n", valor);

    return 0;
}