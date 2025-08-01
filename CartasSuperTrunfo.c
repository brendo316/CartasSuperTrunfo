#include <stdio.h>

int main(){
char estado[20];
char codigodacarta[8];
float populaçao;
float areaemkm;
float pib;
int numerodepontosturisticos;
char nomedacidade[18];
char carta1[12];

printf(" ola jogadores, vamos comecar? segue as istruçoes do jogo abaixo: \n");
printf("vamos começar com a carta 1");

printf("\n");
printf("\n");

printf("Carta 1 : %s\n", carta1);

printf("Esolha um estado(uma letra de 'A' a 'H'): ");
scanf("%s", estado);
printf("seu estado e: %s\n", estado);


printf("Agora digite ocodigo da carta:(A letra do estado segida de um numero de 01 a 04,Ex A01:");
scanf("%s",codigodacarta);
printf("codigo da carta: %s\n", codigodacarta);

printf("Digite uma cidade:");
scanf("%s", nomedacidade);
printf("sua cidade e: %s\n", nomedacidade);

printf("Agora a area em km²");
scanf("%f", &areaemkm);
printf("area em km² : %.2f\n", areaemkm);

printf("Digite o pib do seu estado:");
scanf("%f", &pib);
printf("pib: %.2f\n", pib); 

printf("O numero de ponto turisticos do seu estado:");
scanf("%d", &numerodepontosturisticos);
printf("pontos turisticos: %d\n",numerodepontosturisticos);

printf("Digite a populaçao:");
scanf("%f", &populaçao);
printf("sua populaçao e: %.2f\n", populaçao);

printf("\n");


char carta2 [20];
char estado1[15];
int numerodepontosturisticos1;
float areaemkm1;
char nomedacidade1[15];
char codigodacarta1[20];
int populaçao1;
float pib2;
printf("Agora jogaroes vamos para a carta 2:");

printf("\n");
printf("\n");


printf("Carta 2: %s\n", carta2);

printf("Esolha um estado(uma letra de 'A' a 'H'): ");
scanf("%s", estado1);
printf("seu estado e: %s\n", estado1);


printf("Agora digite ocodigo da carta:(A letra do estado segida de um numero de 01 a 04,Ex A01:");
scanf("%s",codigodacarta1);
printf("codigo da carta: %s\n", codigodacarta1);

printf("Digite uma cidade:");
scanf("%s", nomedacidade1);
printf("sua cidade e: %s\n", nomedacidade1);

printf("Agora a area em km²");
scanf("%f", &areaemkm1);
printf("area em km² : %.2f\n", areaemkm1);

printf("Digite o pib do seu estado:");
scanf("%f", &pib2);
printf("pib: %.2f\n", pib2); 

printf("O numero de ponto turisticos do seu estado:");
scanf("%d", &numerodepontosturisticos1);
printf("pontos turisticos: %d\n",numerodepontosturisticos1);

printf("Digite a populaçao:");
scanf("%d", &populaçao1);
printf("sua populaçao e: %.2d\n", populaçao1);


return 0;

}