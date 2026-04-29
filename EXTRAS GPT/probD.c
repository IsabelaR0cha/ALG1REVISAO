#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int x;

    scanf("%d", &x);

    for(int i = 0; i < x; i++){
        for(int j = 0; j < x; j++){
            if(j == x - 1){
                printf("0");
            }else{
                printf("0 ");
            }
        }

        printf("\n");
    }

    return 0;
}