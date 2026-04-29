// Exercício clássico de condicional por intervalo
// Atenção que em intervalos se coloca && para separar

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int metros;

    scanf("%d", &metros);

    if(metros < 10){
        printf("40\n");
    }else if(metros >= 10 && metros < 15){
        printf("60\n");
    }else if(metros >= 15 && metros < 20){
        printf("79\n");
    }else if(metros >= 20 && metros < 25){
        printf("97\n");
    }else if(metros >= 25 && metros < 30){
        printf("114\n");
    }else if(metros >= 30 && metros < 35){
        printf("130\n");
    }else if(metros >= 35 && metros < 40){
        printf("145\n");
    }else if(metros >= 40 && metros < 45){
        printf("159\n");
    }else{
        printf("172\n");
    }
    

    return 0;
}