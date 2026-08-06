#include "exercicios.h"
#include <stdio.h>
int ex_1() {
    int segundos = 0;
    printf("digite os segundos:");
    scanf("%d",&segundos);
     int  horas = segundos / 3600;
    int minutos = (segundos%3600) / 60;
    int seg = segundos%60;
    printf("são %dh, %dm e %ds\n", horas, minutos,seg);
    return 0;
}
int ex_2 () {

    const float limite_aprovacao = 6;
    const float limite_recuperacao = 4;
    float nota1,nota2;

    printf("digite a nota 1:");
    scanf("%f",&nota1);
    printf("digite a nota 2:");
    scanf("%f",&nota2);

    float media = (nota1+nota2)/2;
    printf("media=%.2f\n",media);
    if (media>=limite_aprovacao) {
        printf("aprovada");
    }
    else if (media >= limite_recuperacao && media < limite_aprovacao ) {
        printf("recuperação");
    }
    else {
      printf("reprovado");
    }
    return 0;
    }
int ex_3() {
    const int senha = 1357;
    int chute = 0;
    for (int tentativas =1;tentativas < 4; tentativas++) {
        printf("digite a senha de 4 números:\n");
        scanf("%d",&chute);
        if (chute == senha) {
            printf("senha correta");
            return 0;
        }
        else
        {
            printf("senha incorreta");
        }
    }
printf("acesso bloqueado!");
return 0;
}
int ex_4() {

    }

