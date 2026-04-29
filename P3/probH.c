#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char frase[505];
    int contador = 0;

    fgets(frase, 505, stdin);

    for(int i = 0; i < strlen(frase); i++){
        if(frase[i] != 'a' && frase[i] != 'e' && frase[i] != 'i' &&
        frase[i] != 'o' && frase[i] != 'u' &&
        frase[i] != 'A' && frase[i] != 'E' && frase[i] != 'I' &&
        frase[i] != 'O' && frase[i] != 'U' &&
        frase[i] != '\n'){

            contador++;
        }
    }

    printf("%d\n", contador);

    return 0;
}