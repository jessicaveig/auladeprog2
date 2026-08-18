//
// Created by jessi on 16/08/2026.
//
#include<stdlib.h>
#include <stdio.h>
#include "exercicios.h"
 int ex_1()
 {
    int quantidade=0;
     printf("quantas idades serao?");
     scanf("%d",&quantidade);
     int idades[quantidade];
     int *p =idades;
     for (int i =0; i<quantidade;i++){
        printf("digite uma idade %d\n",i+1);
         scanf("%d",&idades[i]);
         }
     printf("as idades sao:\n");
     for (int i=0; i<quantidade; i++) {
         printf(" %d\n",*(p+i));
     }
     int *fim=idades+quantidade;
           int menor =*p ;
          int maior= *p;
          int maiores=0;
          int soma=0;

          for (; p<fim;p++) {
              if (*p< menor) {
                  menor =*p;
              }
              if (*p>maior) {
                  maior=*p;
              }
              if (*p>=18) {
                  maiores++;
              }
              soma += *p;

          }
     float media =(float)soma/quantidade;

     printf("a media das idades %.2f\n",media);
     printf("a maior idade e %d\n",maior);
     printf("a menor idade e %d \n",menor);
     printf("os maiores de idade sao:%d\n",maiores);
     return 0;
      }


int ex_2() {


     int quantidade = 0;


     printf("Quantos alunos serao? ");
     scanf("%d", &quantidade);

     float notas[quantidade];

     for (int i = 0; i < quantidade; i++) {
         printf("Digite a nota do aluno %d: ", i + 1);
         scanf("%f", &notas[i]);
     }

     typedef struct resultado {
         int *aprovacoes;
         float *aprovados;
         float *reprovados;
     } resultado_t;

     resultado_t r;

     float aprovado[quantidade];
     float reprovado[quantidade];


     int quantos_aprovaram = 0;
     int quantos_reprovaram = 0;


     for (int i = 0; i < quantidade; i++) {


         if (notas[i] >= 6) {
             aprovado[quantos_aprovaram] = notas[i];
             quantos_aprovaram++;
         }
         else {
             reprovado[quantos_reprovaram] = notas[i];
             quantos_reprovaram++;
         }
     }


     int quantidade_ap_rep[2];


     quantidade_ap_rep[0] = quantos_aprovaram;
     quantidade_ap_rep[1] = quantos_reprovaram;




     r.aprovacoes = quantidade_ap_rep;
     r.aprovados = aprovado;
     r.reprovados = reprovado;


     // Resultados
     printf("\nForam %d aprovados\n", r.aprovacoes[0]);
     printf("Foram %d reprovados\n", r.aprovacoes[1]);


     printf("\nNotas dos aprovados:\n");


     for (int i = 0; i < r.aprovacoes[0]; i++) {
         printf("%.2f ", r.aprovados[i]);
     }


     printf("\n\nNotas dos reprovados:\n");


     for (int i = 0; i < r.aprovacoes[1]; i++) {
         printf("%.2f ", r.reprovados[i]);
     }


     return 0;
 }
