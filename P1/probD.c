// Condicional de intervalos
// Valores não são os mesmos da prova
// Pode ser feito ASC ou DESC

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int v;
    scanf("%d", &v);

    if(v >= 45 && v <= 100){
        printf("172\n");
    }
    else if(v >= 30 && v < 45){
        printf("86\n");
    }
    else if(v >= 15 && v < 30){
        printf("43\n");
    }
    else if(v >= 0 && v < 15){
        printf("21\n");
    }
    return 0;
}