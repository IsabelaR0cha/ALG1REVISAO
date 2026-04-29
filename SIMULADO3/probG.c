#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    char numproibido, frase[1005], frasenova[1005];

    while(scanf(" %c %s", &numproibido, frase) != EOF){
        int temp = 0;

        for(int i = 0; i < strlen(frase); i++){
            if(numproibido != frase[i]){
                frasenova[temp] = frase[i];
                temp ++;
            }
        }

        frasenova[temp] = '\0';
        
        int inicio = 0;

        while(frasenova[inicio] == '0'){
            inicio ++;
        }

        if(frasenova[inicio] == '\0'){
            printf("0\n");
        }else{
            printf("%s\n", frasenova + inicio);
        }
    }
    
    return 0;
}