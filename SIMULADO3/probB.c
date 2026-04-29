#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char letra, frase[1005];

    scanf("%c", &letra);

    getchar();

    fgets(frase, 1005, stdin);

    int count = 0;

    for(int i = 0; i < strlen(frase); i++){
        if(toupper(letra) == toupper(frase[i])){
            count ++;
        }
    }

    printf("%d\n", count);

    return 0;
}