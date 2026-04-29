// Ordenar 3 números em ordem crescente
// A ideia é usar uma variável temporária pra trocar o valor entre a, b e c

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int a, b, c, temp;

    scanf("%d %d %d", &a, &b, &c);

    if(a > b){
        temp = a;
        a = b;
        b = temp;
    }
    if(b > c){
        temp = b;
        b = c;
        c = temp;

        if(a > b){
            temp = a;
            a = b;
            b = temp;
        }
    }

    printf("%d %d %d\n", a, b, c);

    return 0;
}