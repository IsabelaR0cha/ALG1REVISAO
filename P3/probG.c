#include <stdio.h>
#include <string.h>

int main() {
    char palavra1[3001], palavra2[3001];

    fgets(palavra1, 3001, stdin);
    fgets(palavra2, 3001, stdin);

    palavra1[strcspn(palavra1, "\n")] = '\0';
    palavra2[strcspn(palavra2, "\n")] = '\0';

    if(strcmp(palavra1, palavra2) == 0){
        printf("1\n");
    } else {
        printf("0\n");
    }

    return 0;
}