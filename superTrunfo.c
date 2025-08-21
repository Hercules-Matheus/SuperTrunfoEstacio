#include <stdio.h>
#include <string.h>

int main() {
    // Cadastro das cartas (mantido do seu código)
    char cardState1[2], cardCode1[3], finalCardCode1[4], cityName1[60];
    unsigned long int populationQuantity1;
    int cityAttractionsQuantity1;
    float areaSize1, cityGdp1, populationDensity1, GDPperCapita1;

    printf("Informe o estado da carta de A a H (Carta 1): ");
    scanf("%1s", cardState1);
    printf("Informe o codigo da carta de 01 a 04 (Carta 1): ");
    scanf("%2s", cardCode1);
    sprintf(finalCardCode1, "%s%s", cardState1, cardCode1);
    printf("Informe o nome do país (Carta 1): ");
    scanf("%59s", cityName1);
    printf("Informe a quantidade de populacao (Carta 1): ");
    scanf("%lu", &populationQuantity1);
    printf("Informe a quantidade de pontos turisticos (Carta 1): ");
    scanf("%d", &cityAttractionsQuantity1);
    printf("Informe o tamanho da area em quilometros quadrados (Carta 1): ");
    scanf("%f", &areaSize1);
    printf("Informe o PIB da cidade (Carta 1): ");
    scanf("%f", &cityGdp1);

    populationDensity1 = populationQuantity1 / areaSize1;
    GDPperCapita1 = cityGdp1 / populationQuantity1;

    char cardState2[2], cardCode2[3], finalCardCode2[4], cityName2[60];
    unsigned long int populationQuantity2;
    int cityAttractionsQuantity2;
    float areaSize2, cityGdp2, populationDensity2, GDPperCapita2;

    printf("Informe o estado da carta de A a H (Carta 2): ");
    scanf("%1s", cardState2);
    printf("Informe o codigo da carta de 01 a 04 (Carta 2): ");
    scanf("%2s", cardCode2);
    sprintf(finalCardCode2, "%s%s", cardState2, cardCode2);
    printf("Informe o nome do país (Carta 2): ");
    scanf("%59s", cityName2);
    printf("Informe a quantidade de populacao (Carta 2): ");
    scanf("%lu", &populationQuantity2);
    printf("Informe a quantidade de pontos turisticos (Carta 2): ");
    scanf("%d", &cityAttractionsQuantity2);
    printf("Informe o tamanho da area em quilometros quadrados (Carta 2): ");
    scanf("%f", &areaSize2);
    printf("Informe o PIB da cidade (Carta 2): ");
    scanf("%f", &cityGdp2);

    populationDensity2 = populationQuantity2 / areaSize2;
    GDPperCapita2 = cityGdp2 / populationQuantity2;

    // Menu dinâmico para escolha dos atributos
    int atributo1 = 0, atributo2 = 0;
    int valido = 0;

    // Exibe menu e lê o primeiro atributo
    do {
        printf("\nEscolha o PRIMEIRO atributo para comparar:\n");
        printf("1 - População\n");
        printf("2 - Área\n");
        printf("3 - PIB\n");
        printf("4 - Pontos Turísticos\n");
        printf("5 - Densidade Demográfica\n");
        printf("Escolha (1-5): ");
        scanf("%d", &atributo1);
        valido = (atributo1 >= 1 && atributo1 <= 5);
        if (!valido) printf("Opção inválida! Tente novamente.\n");
    } while (!valido);

    // Exibe menu dinâmico para o segundo atributo (sem repetir o primeiro)
    do {
        printf("\nEscolha o SEGUNDO atributo para comparar:\n");
        if (atributo1 != 1) printf("1 - População\n");
        if (atributo1 != 2) printf("2 - Área\n");
        if (atributo1 != 3) printf("3 - PIB\n");
        if (atributo1 != 4) printf("4 - Pontos Turísticos\n");
        if (atributo1 != 5) printf("5 - Densidade Demográfica\n");
        printf("Escolha (1-5, diferente do primeiro): ");
        scanf("%d", &atributo2);
        valido = (atributo2 >= 1 && atributo2 <= 5 && atributo2 != atributo1);
        if (!valido) printf("Opção inválida! Tente novamente.\n");
    } while (!valido);

    // Função para obter o valor do atributo
    float valor1_attr1 = 0, valor2_attr1 = 0, valor1_attr2 = 0, valor2_attr2 = 0;
    char nomeAttr1[30], nomeAttr2[30];

    // Atributo 1
    switch (atributo1) {
        case 1: valor1_attr1 = (float)populationQuantity1; valor2_attr1 = (float)populationQuantity2; strcpy(nomeAttr1, "População"); break;
        case 2: valor1_attr1 = areaSize1; valor2_attr1 = areaSize2; strcpy(nomeAttr1, "Área"); break;
        case 3: valor1_attr1 = cityGdp1; valor2_attr1 = cityGdp2; strcpy(nomeAttr1, "PIB"); break;
        case 4: valor1_attr1 = (float)cityAttractionsQuantity1; valor2_attr1 = (float)cityAttractionsQuantity2; strcpy(nomeAttr1, "Pontos Turísticos"); break;
        case 5: valor1_attr1 = populationDensity1; valor2_attr1 = populationDensity2; strcpy(nomeAttr1, "Densidade Demográfica"); break;
    }
    // Atributo 2
    switch (atributo2) {
        case 1: valor1_attr2 = (float)populationQuantity1; valor2_attr2 = (float)populationQuantity2; strcpy(nomeAttr2, "População"); break;
        case 2: valor1_attr2 = areaSize1; valor2_attr2 = areaSize2; strcpy(nomeAttr2, "Área"); break;
        case 3: valor1_attr2 = cityGdp1; valor2_attr2 = cityGdp2; strcpy(nomeAttr2, "PIB"); break;
        case 4: valor1_attr2 = (float)cityAttractionsQuantity1; valor2_attr2 = (float)cityAttractionsQuantity2; strcpy(nomeAttr2, "Pontos Turísticos"); break;
        case 5: valor1_attr2 = populationDensity1; valor2_attr2 = populationDensity2; strcpy(nomeAttr2, "Densidade Demográfica"); break;
    }

    // Comparação dos atributos
    int vitoria1_attr1 = 0, vitoria2_attr1 = 0, empate_attr1 = 0;
    int vitoria1_attr2 = 0, vitoria2_attr2 = 0, empate_attr2 = 0;

    // Regra especial para densidade demográfica (menor vence)
    if (atributo1 == 5) {
        vitoria1_attr1 = valor1_attr1 < valor2_attr1 ? 1 : 0;
        vitoria2_attr1 = valor2_attr1 < valor1_attr1 ? 1 : 0;
    } else {
        vitoria1_attr1 = valor1_attr1 > valor2_attr1 ? 1 : 0;
        vitoria2_attr1 = valor2_attr1 > valor1_attr1 ? 1 : 0;
    }
    empate_attr1 = (valor1_attr1 == valor2_attr1);

    if (atributo2 == 5) {
        vitoria1_attr2 = valor1_attr2 < valor2_attr2 ? 1 : 0;
        vitoria2_attr2 = valor2_attr2 < valor1_attr2 ? 1 : 0;
    } else {
        vitoria1_attr2 = valor1_attr2 > valor2_attr2 ? 1 : 0;
        vitoria2_attr2 = valor2_attr2 > valor1_attr2 ? 1 : 0;
    }
    empate_attr2 = (valor1_attr2 == valor2_attr2);

    // Soma dos atributos
    float soma1 = valor1_attr1 + valor1_attr2;
    float soma2 = valor2_attr1 + valor2_attr2;

    // Exibição dos resultados
    printf("\n===== RESULTADO DA COMPARAÇÃO =====\n");
    printf("Carta 1: %s\n", cityName1);
    printf("Carta 2: %s\n", cityName2);

    printf("\nAtributo 1: %s\n", nomeAttr1);
    printf("  %s: %.2f\n", cityName1, valor1_attr1);
    printf("  %s: %.2f\n", cityName2, valor2_attr1);
    if (empate_attr1)
        printf("  Resultado: Empate!\n");
    else
        printf("  Resultado: %s venceu!\n", vitoria1_attr1 ? cityName1 : cityName2);

    printf("\nAtributo 2: %s\n", nomeAttr2);
    printf("  %s: %.2f\n", cityName1, valor1_attr2);
    printf("  %s: %.2f\n", cityName2, valor2_attr2);
    if (empate_attr2)
        printf("  Resultado: Empate!\n");
    else
        printf("  Resultado: %s venceu!\n", vitoria1_attr2 ? cityName1 : cityName2);

    printf("\nSoma dos atributos:\n");
    printf("  %s: %.2f\n", cityName1, soma1);
    printf("  %s: %.2f\n", cityName2, soma2);

    if (soma1 == soma2)
        printf("\nResultado Final: Empate!\n");
    else
        printf("\nResultado Final: %s venceu!\n", soma1 > soma2 ? cityName1 : cityName2);

    return 0;
}