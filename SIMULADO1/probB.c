// Número vezes 2 e vezes ele mesmo
// Pegadinha: long long

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    long long num;

    scanf("%lld", &num);

    printf("%lld\n%lld\n", num * 2, num * num);

    return 0;
}