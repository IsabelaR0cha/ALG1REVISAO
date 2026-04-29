#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char frase[205];

    fgets(frase, 205, stdin);

    int tamanho = strlen(frase);
    int contador = 0;

    for(int i = 0; i < tamanho; i++){
        if(isalpha(frase[i])){
            contador ++;
        }
    }

    printf("%d\n", contador);

    return 0;
}