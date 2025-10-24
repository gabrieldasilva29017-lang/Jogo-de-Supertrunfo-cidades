#include <stdio.h>
int main(){

//Definindo variaveis da carta1
char codigo [2];
char estado [2];
char nome [30];
int populacao;
float area;
float PIB;
int turistico;

//Entrada de dados da carta1
printf("Digite o codigo do estado (sigla):\n ");
scanf("%s", &codigo);
printf("Digite o nome da cidade:\n ");
scanf("%s", &nome);
printf("Digite a populacao da cidade:\n ");
scanf("%d", &populacao);
printf("Digite a area da cidade (em km²):\n ");
scanf("%f", &area);
printf("Digite o PIB da cidade (em R$):\n ");
scanf("%f", &PIB);
printf("Quantidade de pontos turistico:\n ");
scanf("%d", &turistico);
printf("densidade populacional %f\n", populacao/area);
printf("PIB per capita %f\n", PIB/populacao);

// Dados da carta1
printf("carta 1:\n");
printf("Codigo do estado: %s\n", codigo);
printf("Nome da cidade: %s\n", nome);
printf("Populacao: %d\n", populacao);
printf("Area (em km²): %.2f\n", area);
printf("PIB (em R$): %.2f\n", PIB);
printf("Quantidade de pontos turistico: %d\n", turistico);
printf("Densidade populacional: %.2f\n", populacao/area);
printf("PIB per capita: %.2f\n", PIB/populacao);

//Definindo variaveis da carta2
char codigo2 [2];
char estado2 [2];
char nome2 [30];
int populacao2;
float area2;
float PIB2;
int turistico2;

//Entrada de dados da carta2
printf("Digite o codigo do estado (sigla):\n ");
scanf("%s", &codigo2);
printf("Digite o nome da cidade:\n ");
scanf("%s", &nome2);
printf("Digite a populacao da cidade:\n ");
scanf("%d", &populacao2);
printf("Digite a area da cidade (em km²):\n ");
scanf("%f", &area2);
printf("Digite o PIB da cidade (em R$):\n ");
scanf("%f", &PIB2);
printf("Quantidade de pontos turistico:\n ");
scanf("%d", &turistico2);
printf("densidade populacional %f\n", populacao2/area2);
printf("PIB per capita %f\n", PIB2/populacao2);

// Dados da carta2
printf("carta 2:\n");
printf("Codigo do estado: %s\n", codigo2);
printf("Nome da cidade: %s\n", nome2);
printf("Populacao: %d\n", populacao2);
printf("Area (em km²): %.2f\n", area2);
printf("PIB (em R$): %.2f\n", PIB2);
printf("Quantidade de pontos turistico: %d\n", turistico2);
printf("Densidade populacional: %.2f\n", populacao2/area2);
printf("PIB per capita: %.2f\n", PIB2/populacao2);


//comparacao entre as cartas
if((populacao)>(populacao2)){
    printf("Carta 1 vence na categoria populacao\n");
} else((populacao2)>(populacao));{
    printf("Carta 2 vence na categoria populacao\n");

if((area)>(area2)){
    printf("Carta 1 vence na categoria area\n");
} else((area2)>(area));{
    printf("Carta 2 vence na categoria area\n");
}
if((PIB)>(PIB2)){
    printf("Carta 1 vence na categoria PIB\n");
} 
else((PIB2)>(PIB));{
    printf("Carta 2 vence na categoria PIB\n");
}
if((turistico)>(turistico2)){
    printf("Carta 1 vence na categoria pontos turistico\n");
} 
else((turistico2)>(turistico));{
    printf("Carta 2 vence na categoria pontos turistico\n");
}



}}
//fim do programa, espero que gostem!