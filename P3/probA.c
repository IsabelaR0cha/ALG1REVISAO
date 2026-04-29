#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char frase[505], palavra[505], palavrainvertida[505];

    fgets(frase, 505, stdin);
    
    int temp = 0;

    for(int i = 0; frase[i] != '\0'; i++){

        if(frase[i] != ' ' && frase[i] != '\n'){
            palavra[temp] = frase[i];
            temp ++;
        }else{
            palavra[temp] = '\0';

            int tamanho = strlen(palavra);

            for(int j = 0; j < tamanho; j++){
                palavrainvertida[j] = palavra[tamanho - j - 1];
            }

            palavrainvertida[tamanho] = '\0';

            printf("%s", palavrainvertida);

            if(frase[i] == ' '){
                printf(" ");
            }

            temp = 0;
        }
    }

    printf("\n");
    
    return 0;

}