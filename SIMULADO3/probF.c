#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int qnt, cifra;
    char frase[1005], frasenova;

    scanf("%d", &qnt);

    for(int i = 0; i < qnt; i++){
        scanf("%d %s", &cifra, frase);

        cifra = cifra % 26;

        for(int j = 0; frase[j] != '\0'; j++){
            frasenova = frase[j];
            frasenova += cifra;

            if(frasenova > 'Z'){
                frasenova -= 26;
            }

            if(frasenova < 'A'){
                frasenova += 26;
            }

            printf("%c", frasenova);
        }

        printf("\n");
    }

    return 0;
}