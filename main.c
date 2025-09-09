#include <stdio.h>
#include <string.h>

// Estrutura de dados da carta
typedef struct {
    char estado[3];
    char codigo[4];
    char cidade[50];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade;
    float pib_per_capita;
} Carta;

int main() {
    Carta carta1, carta2;

    // Cadastro da primeira carta
    printf("Cadastro da Carta 1\n");
    printf("Estado: ");
    scanf("%s", carta1.estado);
    printf("Código da carta: ");
    scanf("%s", carta1.codigo);
    printf("Nome da cidade: ");
    scanf(" %[^\n]", carta1.cidade);
    printf("População: ");
    scanf("%d", &carta1.populacao);
    printf("Área (km²): ");
    scanf("%f", &carta1.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &carta1.pib);
    printf("Número de pontos turísticos: ");
    scanf("%d", &carta1.pontos_turisticos);

    carta1.densidade = carta1.populacao / carta1.area;
    carta1.pib_per_capita = carta1.pib / carta1.populacao;

    // Cadastro da segunda carta
    printf("\nCadastro da Carta 2\n");
    printf("Estado: ");
    scanf("%s", carta2.estado);
    printf("Código da carta: ");
    scanf("%s", carta2.codigo);
    printf("Nome da cidade: ");
    scanf(" %[^\n]", carta2.cidade);
    printf("População: ");
    scanf("%d", &carta2.populacao);
    printf("Área (km²): ");
    scanf("%f", &carta2.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &carta2.pib);
    printf("Número de pontos turísticos: ");
    scanf("%d", &carta2.pontos_turisticos);

    carta2.densidade = carta2.populacao / carta2.area;
    carta2.pib_per_capita = carta2.pib / carta2.populacao;

    // Escolha do atributo para comparação (fixo no código)
    // Opções: populacao, area, pib, densidade, pib_per_capita
    char atributo[] = "populacao";  // <-- altere aqui o atributo desejado

    printf("\n=== Comparação de Cartas (Atributo: %s) ===\n", atributo);

    float valor1, valor2;
    int vencedor = 0; // 0 = empate, 1 = carta1, 2 = carta2

    if (strcmp(atributo, "populacao") == 0) {
        valor1 = carta1.populacao;
        valor2 = carta2.populacao;
        vencedor = (valor1 > valor2) ? 1 : (valor2 > valor1 ? 2 : 0);
    } else if (strcmp(atributo, "area") == 0) {
        valor1 = carta1.area;
        valor2 = carta2.area;
        vencedor = (valor1 > valor2) ? 1 : (valor2 > valor1 ? 2 : 0);
    } else if (strcmp(atributo, "pib") == 0) {
        valor1 = carta1.pib;
        valor2 = carta2.pib;
        vencedor = (valor1 > valor2) ? 1 : (valor2 > valor1 ? 2 : 0);
    } else if (strcmp(atributo, "pib_per_capita") == 0) {
        valor1 = carta1.pib_per_capita;
        valor2 = carta2.pib_per_capita;
        vencedor = (valor1 > valor2) ? 1 : (valor2 > valor1 ? 2 : 0);
    } else if (strcmp(atributo, "densidade") == 0) {
        valor1 = carta1.densidade;
        valor2 = carta2.densidade;
        vencedor = (valor1 < valor2) ? 1 : (valor2 < valor1 ? 2 : 0); // Menor vence
    }

    // Exibição dos valores
    printf("Carta 1 - %s (%s): %.2f\n", carta1.cidade, carta1.estado, valor1);
    printf("Carta 2 - %s (%s): %.2f\n", carta2.cidade, carta2.estado, valor2);

    // Resultado
    if (vencedor == 1) {
        printf("Resultado: Carta 1 (%s) venceu!\n", carta1.cidade);
    } else if (vencedor == 2) {
        printf("Resultado: Carta 2 (%s) venceu!\n", carta2.cidade);
    } else {
        printf("Resultado: Empate!\n");
    }

    return 0;
}
