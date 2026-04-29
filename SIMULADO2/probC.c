// Mostrar soma dos números ímpares da diagonal secundária
// Aqui nem precisou ler como matriz. Lê só o valor e coloca em soma se obedecer às condições
// FÓRMULA DIAGONAL SECUNDÁRIA: i + j == num - 1

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int num;
    int valor;
    long long soma = 0;

    scanf("%d", &num);

    for(int i = 0; i < num; i++){
        for(int j = 0; j < num; j++){
            scanf("%d", &valor);

            if(i + j == num - 1){
                if(valor % 2 != 0){
                    soma += valor;
                }
            }
        }
    }

    printf("%lld\n", soma);

    return 0;
}