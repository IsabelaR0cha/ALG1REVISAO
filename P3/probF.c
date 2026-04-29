#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main(){
    int qnt;
    char palavra[15];
    char frase[1000] = "";

    scanf("%d", &qnt);

    for(int i = 0; i < qnt; i++){

        scanf("%s", palavra);

        strcat(frase, palavra);

        if(i < qnt - 1){
            strcat(frase, " ");
        }
    }

    printf("%s\n", frase);

    return 0;
}