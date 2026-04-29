#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int qnt;
    char frase[1005];

    scanf("%d", &qnt);

    getchar();

    fgets(frase, 1005, stdin);

    for(int i = 0; i < qnt; i++){
        printf("%s", frase);
    }

    return 0;
}