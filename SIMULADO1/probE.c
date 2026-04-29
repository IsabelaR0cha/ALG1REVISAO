// Gasolina e Etanol - qual vale mais a pena?
// O etanol é 0.73% do valor da gasolina
// Float 

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    float etanol, gasolina;

    scanf("%f %f", &etanol, &gasolina);

    if(etanol <= 0.73 * gasolina){
        printf("ETANOL\n");
    }else{
        printf("GASOLINA\n");
    }

    return 0;
}