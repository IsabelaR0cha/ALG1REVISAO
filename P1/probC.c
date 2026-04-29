// Imprimir o char anterior a A e posterior a B (alfabeto e tabela ASCII)
// O exercício original não rodava o alfabeto e só era válido para letras maiúsculas. Eu adicionei as condicionais de A e Z e coloquei else if para input minúsculo. 

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char x, y;

    scanf("%c %c", &x, &y);

    if(x == 'A'){
        x = 'Z';
    }else if(x == 'a'){
        x = 'z';
    }else{
        x = x - 1;
    }
    
    if(y == 'Z'){
        y = 'A';
    }else if(y == 'z'){
        y = 'a';
    }else{
        y = y + 1;
    }

    printf("%c %c\n", x, y);

    return 0;
}