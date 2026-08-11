#include "exercicios.h"
#include <stdio.h>
int ex_1(void) {
    int segundos = 0;
    printf("digite os segundos:");
    scanf("%d",&segundos);
     int  horas = segundos / 3600;
    int minutos = (segundos%3600) / 60;
    int seg = segundos%60;
    printf("sao %d h, %d m e %d s\n", horas, minutos,seg);
    return 0;
}
int ex_2 (void) {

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
        printf("aprovada\n");
    }
    else if (media >= limite_recuperacao && media < limite_aprovacao ) {
        printf("recuperacao\n");
    }
    else {
      printf("reprovado");
    }
    return 0;
    }
int ex_3(void) {
    const int senha = 1357;
    int chute = 0;
    for (int tentativas =1;tentativas < 4; tentativas++) {
        printf("digite a senha de 4 numeros:\n");
        scanf("%d",&chute);
        if (chute == senha) {
            printf("senha correta\n");
            return 0;
        }
        else
        {
            printf("senha incorreta\n");
        }
    }
printf("acesso bloqueado!\n");
return 0;
}
int encontrar_maior(int valores[], int tamanho) {
    int maior = valores[0];
    for (int i=1; i<tamanho; i++) {
        if (valores[i]> maior) {
        maior = valores[i];
        }
    }
    return maior;
}


