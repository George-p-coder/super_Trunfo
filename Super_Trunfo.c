#include <stdio.h>

// -------------------- NÍVEL NOVATO --------------------
void nivelNovato() {
    printf("\n=== 🏅 NÍVEL NOVATO: Cadastro Básico ===\n");

    // Estrutura da carta
    char codigo1[4], codigo2[4];
    int populacao1, populacao2;
    float area1, area2, pib1, pib2;
    int pontos1, pontos2;

    // Cadastro da Carta 1
    printf("\nCadastro da Carta 1\n");
    printf("Código (ex: A01): ");
    scanf("%s", codigo1);
    printf("População: ");
    scanf("%d", &populacao1);
    printf("Área (km²): ");
    scanf("%f", &area1);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib1);
    printf("Número de pontos turísticos: ");
    scanf("%d", &pontos1);

    // Cadastro da Carta 2
    printf("\nCadastro da Carta 2\n");
    printf("Código (ex: B02): ");
    scanf("%s", codigo2);
    printf("População: ");
    scanf("%d", &populacao2);
    printf("Área (km²): ");
    scanf("%f", &area2);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib2);
    printf("Número de pontos turísticos: ");
    scanf("%d", &pontos2);

    // Exibição
    printf("\n--- Carta 1 (%s) ---\n", codigo1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões\n", pib1);
    printf("Pontos turísticos: %d\n", pontos1);

    printf("\n--- Carta 2 (%s) ---\n", codigo2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões\n", pib2);
    printf("Pontos turísticos: %d\n", pontos2);
}

// -------------------- NÍVEL AVENTUREIRO --------------------
void nivelAventureiro() {
    printf("\n=== 🏅 NÍVEL AVENTUREIRO: Cálculo de Atributos ===\n");

    char codigo1[4], codigo2[4];
    int populacao1, populacao2;
    float area1, area2, pib1, pib2;
    int pontos1, pontos2;

    // Cadastro
    printf("\nCadastro da Carta 1\n");
    scanf("%s", codigo1);
    scanf("%d", &populacao1);
    scanf("%f", &area1);
    scanf("%f", &pib1);
    scanf("%d", &pontos1);

    printf("\nCadastro da Carta 2\n");
    scanf("%s", codigo2);
    scanf("%d", &populacao2);
    scanf("%f", &area2);
    scanf("%f", &pib2);
    scanf("%d", &pontos2);

    // Novos atributos
    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;
    float pibPerCapita1 = pib1 / populacao1;
    float pibPerCapita2 = pib2 / populacao2;

    // Exibição
    printf("\n--- Carta 1 (%s) ---\n", codigo1);
    printf("População: %d\nÁrea: %.2f km²\nPIB: %.2f bilhões\nPontos turísticos: %d\n", populacao1, area1, pib1, pontos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per capita: %.2f\n", pibPerCapita1);

    printf("\n--- Carta 2 (%s) ---\n", codigo2);
    printf("População: %d\nÁrea: %.2f km²\nPIB: %.2f bilhões\nPontos turísticos: %d\n", populacao2, area2, pib2, pontos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per capita: %.2f\n", pibPerCapita2);
}

// -------------------- NÍVEL MESTRE --------------------
void nivelMestre() {
    printf("\n=== 🥇 NÍVEL MESTRE: Comparação e Super Poder ===\n");

    char codigo1[4], codigo2[4];
    unsigned long int populacao1, populacao2;
    float area1, area2, pib1, pib2;
    int pontos1, pontos2;

    // Cadastro
    printf("\nCadastro da Carta 1\n");
    scanf("%s", codigo1);
    scanf("%lu", &populacao1);
    scanf("%f", &area1);
    scanf("%f", &pib1);
    scanf("%d", &pontos1);

    printf("\nCadastro da Carta 2\n");
    scanf("%s", codigo2);
    scanf("%lu", &populacao2);
    scanf("%f", &area2);
    scanf("%f", &pib2);
    scanf("%d", &pontos2);

    // Novos atributos
    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;
    float pibPerCapita1 = pib1 / populacao1;
    float pibPerCapita2 = pib2 / populacao2;

    // Super Poder (com densidade invertida)
    float superPoder1 = populacao1 + area1 + pib1 + pontos1 + pibPerCapita1 + (1 / densidade1);
    float superPoder2 = populacao2 + area2 + pib2 + pontos2 + pibPerCapita2 + (1 / densidade2);

    // Resultados das comparações
    printf("\n--- Comparação ---\n");
    printf("População: %d\n", (populacao1 > populacao2));
    printf("Área: %d\n", (area1 > area2));
    printf("PIB: %d\n", (pib1 > pib2));
    printf("Pontos turísticos: %d\n", (pontos1 > pontos2));
    printf("Densidade Populacional: %d\n", (densidade1 < densidade2)); // menor vence
    printf("PIB per capita: %d\n", (pibPerCapita1 > pibPerCapita2));
    printf("Super Poder: %d\n", (superPoder1 > superPoder2));
}

// -------------------- MAIN --------------------
int main() {
    // Você pode escolher qual nível rodar
    nivelNovato();
    nivelAventureiro();
    nivelMestre();
    return 0;
}
