#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char palavra1[100], palavrainvertida1[100], palavra2[100], palavrainvertida2[100];

    scanf("%s %s", palavra1, palavra2);

    int tamanho1 = strlen(palavra1);
    int tamanho2 = strlen(palavra2);

    for(int i = 0; i < tamanho1; i++){
        palavrainvertida1[i] = palavra1[tamanho1 - i - 1];
    }

    for(int j = 0; j < tamanho2; j++){
        palavrainvertida2[j] = palavra2[tamanho2 - j - 1];
    }

    palavrainvertida1[tamanho1] = '\0';
    palavrainvertida2[tamanho2] = '\0';

    if(strcmp(palavra1, palavrainvertida1) == 0 && strcmp(palavra2, palavrainvertida2) == 0){
        printf("sim\n");
    }else{
        printf("nao\n");
    }

    return 0;
}