// Figurinhas
// Se o num é real e indica intervalo, usa double
// Dividir dois floats e resultar em int - usar (int)
// TROCO = VALORTOTAL - QNTPACOTES * VALORFIGURINHA

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
    double valortotaldisp, valorfigurinha, valortotalcompra, troco;
    int qntpacotes;
    
    scanf("%lf %lf", &valortotaldisp, &valorfigurinha);

    qntpacotes = (int)(valortotaldisp / valorfigurinha);

    valortotalcompra = qntpacotes  * valorfigurinha;

    troco = valortotaldisp - valortotalcompra;

    printf("%d %.2lf", qntpacotes, troco);
    
    return 0;
}