#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char palavra[100], palavrainvertida[100];

    scanf("%s", palavra);

    int tamanho = strlen(palavra);

    for(int i = 0; i < tamanho; i++){
        palavrainvertida[i] = palavra[tamanho - i - 1];
    }

    palavrainvertida[tamanho] = '\0';

    if(strcmp(palavra, palavrainvertida) == 0){
        printf("sim\n");
    }else{
        printf("nao\n");
    }

    return 0;
}