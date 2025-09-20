#include <stdio.h>

int main() {
    int pontos1, populacao1; 
    float PIB1, area1, capita1, densidade1;
    char estado1[50], codigo1[50], cidade1[50];
    
    printf("***Exibição da primeira carta.***\n\n");

    // Exibindo os dados fornecidos
    printf("Estado 1: A.\n");
    printf("Digite o nome da cidade 1: São Paulo.\n");
    printf("Digite o código da carta da cidade 1: A01.\n");
    printf("Digite o PIB da cidade 1: 699.28 Bilhões de Reais.\n");
    printf("Digite a área da cidade 1 em KM²: 1521.11 Km².\n");
    printf("Digite o PIB per Capita da cidade 1: 56724.32 Reais.\n");
    printf("Digite a densidade populacional da cidade 1: 8102.47 hab/Km².\n");
    printf("Quantidade de pontos turísticos da cidade 1: 50.\n");
    printf("Quantidade da população da cidade 1: 12325000.\n\n");

    printf("*** Calculando a Densidade populacional e o PIB per capita da cidade 1 ***\n\n");

    printf("Digite o número populacional da cidade 1: ");
    scanf("%d", &populacao1);

    printf("Digite a área em Km² da cidade 1: ");
    scanf("%f", &area1);

    densidade1 = (float)populacao1 / area1;
    printf("A densidade populacional da cidade 1 é: %.2f hab/Km²\n", densidade1);
    
    printf("Digite o PIB da cidade 1: ");
    scanf("%f", &PIB1);

    printf("Digite o número populacional da cidade 1: ");
    scanf("%d", &populacao1);

    capita1 = (float)PIB1 / populacao1;
    printf("O PIB per capita da cidade 1 é: %.2f reais\n", capita1);


    int pontos2, populacao2; 
    float PIB2, area2, capita2, densidade2;
    char estado2[50], codigo2[50], cidade2[50];
    
    printf("***Exibição da segunda carta.***\n\n");

    // Exibindo os dados fornecidos
    printf("Estado 2: B.\n");
    printf("Digite o nome da cidade2: Rio de Janeiro.\n");
    printf("Digite o código da carta2: B01.\n");
    printf("Digite o PIB da cidade 2: 300.50 Bilhões de Reais.\n");
    printf("Digite a área da cidade 2 em KM²: 1200.25 Km².\n");
    printf("Digite o PIB per Capita da cidade 2: 44532.91 Reais.\n");
    printf("Digite a densidade populacional da cidade 2: 5622.24 hab/Km².\n");
    printf("Quantidade de pontos turísticos da cidade 2: 30.\n");
    printf("Quantidade da população da cidade 2: 6748000.\n\n");

    printf("*** Calculando a Densidade populacional e o PIB per capita da Cidade 2 ***\n\n");

    printf("Digite o número populacional da cidade 2: ");
    scanf("%d", &populacao2);

    printf("Digite a área em Km² da CIdade 2: ");
    scanf("%f", &area2);

    densidade2 = (float)populacao2 / area2;
    printf("A densidade populacional da cidade 2 é: %.2f hab/Km²\n", densidade2);
    
    printf("Digite o PIB da cidade 2: ");
    scanf("%f", &PIB2);

    printf("Digite o número populacional cidade 2: ");
    scanf("%d", &populacao2);

    capita2 = (float)PIB2 / populacao2;
    printf("O PIB per capita é: %.2f reais\n", capita2);

    printf("\n\nBONS ESTUDOS A TODOS!!!\n\n");

    return 0;

}
