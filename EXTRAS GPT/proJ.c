#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char palavra[105];
    int freq[26] = {0};

    scanf("%s", palavra);

    for(int i = 0; palavra[i] != '\0'; i++){
        int pos = palavra[i] - 'a';
        freq[pos]++;
    }

    for(int i = 0; i < 26; i++){
        if(freq[i] > 0){
            printf("%c aparece %d vezes\n", 'a' + i, freq[i]);
        }
    }

    return 0;
}