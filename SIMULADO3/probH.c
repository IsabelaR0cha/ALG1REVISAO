#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char frase[1005];

    fgets(frase, 1005, stdin);

    int tamanho = strlen(frase);

    printf("%d\n", tamanho - 1);

    return 0;
}