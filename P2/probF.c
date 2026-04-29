// Soma de A, B e C até EOF

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int A, B, C;
    
    while(scanf("%d %d %d", &A, &B, &C) != EOF){
        printf("%d\n", A + B + C);
    }

    return 0;
}