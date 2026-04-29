#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char frase[505], fraselimpa[505], fraselimpainvertida[505];

    while(fgets(frase, 505, stdin) != NULL){
    int temp = 0;

    for(int i = 0; frase[i] != '\0'; i++){
        if(isalpha(frase[i])){
            fraselimpa[temp] = toupper(frase[i]);
            temp ++;
        }
    }

    fraselimpa[temp] = '\0';

    int tamanho = strlen(fraselimpa);

    for(int i = 0; i < tamanho; i++){
        fraselimpainvertida[i] = fraselimpa[tamanho - i - 1];
    }

    fraselimpainvertida[tamanho] = '\0';

    if(strcmp(fraselimpa, fraselimpainvertida) == 0){
        printf("sim\n");
    }else{
        printf("nao\n");
    }

    }
    
    return 0;
}