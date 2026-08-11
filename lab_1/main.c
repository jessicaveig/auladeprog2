#include <stdio.h>
#include "scr/exercicios.h"

int main(void) {
    ex_1();
    ex_2();
    ex_3();
    int valores[8];
    for (int i=0; i<8;i++) {
        printf("vamos descobrir o maior valor, digite o valor %d \n",i+1);
        scanf("%d",&valores[i]);
    }
    int maior = encontrar_maior(valores,8);
    printf("o maior valor e: %d\n",maior);
    return 0;
}
