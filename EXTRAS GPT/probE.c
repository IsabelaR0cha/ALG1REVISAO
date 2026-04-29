#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int x;
    int num;
    int soma = 0;

    scanf("%d", &x);

    for(int i = 0; i < x; i++){
        for(int j = 0; j < x; j++){
            scanf("%d", &num);

            if(i == j){
                soma += num;
            }
        }
    }

    printf("%d\n", soma);

    return 0;
}