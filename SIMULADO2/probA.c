// Ler um numero e ele ser a ordem da matriz + a matriz imprimida ser identidade

// O problema que o corretor online pega é o último espaço da última coluna, por isso o if do printf. 
//Ou seja, se o numero estiver no final, imprimir sem espaço. Se não estiver, imprimir com espaço.
//Isso tudo acontece pela forma que a matriz deve aparecer formatada no terminal.

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int num;

    scanf("%d", &num);

    int matrix[num][num];;

    for(int i = 0; i < num; i++){
        for(int j = 0; j < num; j++){
            if(i == j){
                if(j == num - 1){
                    printf("1");
                }else{
                    printf("1 ");
                }
                
            }else{
                if(j == num - 1){
                    printf("0");
                }else{
                    printf("0 ");
                }
            }
        }

        printf("\n");
    }
    
    return 0;
}