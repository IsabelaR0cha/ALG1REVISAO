#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int num;
    int matrix[num][num];

    scanf("%d", &num);

    for(int i = 0; i < num; i++){
        for(int j = 0; j < num; j++){
            if(j == num - 1){
                printf("0");
            }else{
                printf("0 ");
            }
        }

        printf("\n");
        
    }

    return 0;
}