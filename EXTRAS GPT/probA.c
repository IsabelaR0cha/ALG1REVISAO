#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    int a, b;

    scanf("%d %d", &a, &b);

    printf("%d\n", a % b);

    return 0;
}