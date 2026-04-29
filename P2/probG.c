#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int linhas, colunas, valor;
    int contadorI = 0;
    int contadorP = 0;

    scanf("%d %d", &linhas, &colunas);

    for(int i = 0; i < linhas; i++){
        for(int j = 0; j < colunas; j++){
            scanf("%d", &valor);
            
            if(valor % 2 == 0){
                contadorP ++;
            }else{
                contadorI ++;
            }
        }
    }

    printf("%d\n%d\n", contadorP, contadorI);

    return 0;
}