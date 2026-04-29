#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char palavra[105], palavrainvertida[105];

    scanf("%s", palavra);

    int tamanho = strlen(palavra);

    for(int i = 0; i < tamanho; i++){
        palavrainvertida[i] = palavra[tamanho - i - 1];
    }

    palavrainvertida[tamanho] = '\0';

    if(strcmp(palavra, palavrainvertida) == 0){
        printf("SIM\n");
    }else{
        printf("NAO\n");
    }

    return 0;
}