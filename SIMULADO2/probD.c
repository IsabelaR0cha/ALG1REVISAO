// Quantos dígitos a frase possui
// Usando ctype - ISDIGIT

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char frase[305];
    int contador = 0;

    fgets(frase, 305, stdin);

    for(int i = 0; i < strlen(frase); i++){
        if(isdigit(frase[i])){
            contador++;
        }
    }

    printf("%d\n", contador);

    return 0;
}