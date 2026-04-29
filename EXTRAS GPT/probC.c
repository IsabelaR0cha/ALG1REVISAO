#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char letra;

    scanf("%c", &letra);

    if(letra == 'A'){
        printf("Z\n");
    }
    if(letra == 'a'){
        printf("z\n");
    }
    else{
        printf("%c\n", letra - 1);
    }

    return 0;
}