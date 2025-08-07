#include <stdio.h>
#include <string.h>

// Estrutura para representar uma carta do Super Trunfo
typedef struct {
    char estado[50];
    char codigo[10];
    char cidade[50];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade_populacional;
    float pib_per_capita;
} Carta;

// Função para calcular densidade populacional e PIB per capita
void calcular_metricas(Carta *carta) {
    carta->densidade_populacional = (float)carta->populacao / carta->area;
    carta->pib_per_capita = carta->pib / carta->populacao;
}

// Função para comparar cartas baseada em um atributo específico
void comparar_cartas_simples(Carta carta1, Carta carta2, const char* atributo) {
    printf("\n=== COMPARAÇÃO: %s ===\n", atributo);
    
    if (strcmp(atributo, "População") == 0) {
        printf("Carta 1 - %s (%s): %d habitantes\n", carta1.cidade, carta1.codigo, carta1.populacao);
        printf("Carta 2 - %s (%s): %d habitantes\n", carta2.cidade, carta2.codigo, carta2.populacao);
        
        if (carta1.populacao > carta2.populacao) {
            printf("Resultado: Carta 1 (%s) venceu!\n", carta1.cidade);
        } else if (carta2.populacao > carta1.populacao) {
            printf("Resultado: Carta 2 (%s) venceu!\n", carta2.cidade);
        } else {
            printf("Resultado: Empate!\n");
        }
    }
    else if (strcmp(atributo, "Área") == 0) {
        printf("Carta 1 - %s (%s): %.2f km²\n", carta1.cidade, carta1.codigo, carta1.area);
        printf("Carta 2 - %s (%s): %.2f km²\n", carta2.cidade, carta2.codigo, carta2.area);
        
        if (carta1.area > carta2.area) {
            printf("Resultado: Carta 1 (%s) venceu!\n", carta1.cidade);
        } else if (carta2.area > carta1.area) {
            printf("Resultado: Carta 2 (%s) venceu!\n", carta2.cidade);
        } else {
            printf("Resultado: Empate!\n");
        }
    }
    else if (strcmp(atributo, "PIB") == 0) {
        printf("Carta 1 - %s (%s): R$ %.2f milhões\n", carta1.cidade, carta1.codigo, carta1.pib);
        printf("Carta 2 - %s (%s): R$ %.2f milhões\n", carta2.cidade, carta2.codigo, carta2.pib);
        
        if (carta1.pib > carta2.pib) {
            printf("Resultado: Carta 1 (%s) venceu!\n", carta1.cidade);
        } else if (carta2.pib > carta1.pib) {
            printf("Resultado: Carta 2 (%s) venceu!\n", carta2.cidade);
        } else {
            printf("Resultado: Empate!\n");
        }
    }
    else if (strcmp(atributo, "Densidade Populacional") == 0) {
        printf("Carta 1 - %s (%s): %.2f hab/km²\n", carta1.cidade, carta1.codigo, carta1.densidade_populacional);
        printf("Carta 2 - %s (%s): %.2f hab/km²\n", carta2.cidade, carta2.codigo, carta2.densidade_populacional);
        
        // Para densidade populacional, o menor valor vence
        if (carta1.densidade_populacional < carta2.densidade_populacional) {
            printf("Resultado: Carta 1 (%s) venceu!\n", carta1.cidade);
        } else if (carta2.densidade_populacional < carta1.densidade_populacional) {
            printf("Resultado: Carta 2 (%s) venceu!\n", carta2.cidade);
        } else {
            printf("Resultado: Empate!\n");
        }
    }
    else if (strcmp(atributo, "PIB per capita") == 0) {
        printf("Carta 1 - %s (%s): R$ %.2f\n", carta1.cidade, carta1.codigo, carta1.pib_per_capita);
        printf("Carta 2 - %s (%s): R$ %.2f\n", carta2.cidade, carta2.codigo, carta2.pib_per_capita);
        
        if (carta1.pib_per_capita > carta2.pib_per_capita) {
            printf("Resultado: Carta 1 (%s) venceu!\n", carta1.cidade);
        } else if (carta2.pib_per_capita > carta1.pib_per_capita) {
            printf("Resultado: Carta 2 (%s) venceu!\n", carta2.cidade);
        } else {
            printf("Resultado: Empate!\n");
        }
    }
}

int main() {
    printf("=== SUPER TRUNFO - TESTE DE DIFERENTES ATRIBUTOS ===\n");
    
    // Definindo duas cartas pré-definidas
    Carta carta1 = {
        .estado = "São Paulo",
        .codigo = "SP",
        .cidade = "São Paulo",
        .populacao = 12300000,
        .area = 1521.110,
        .pib = 748800.0,
        .pontos_turisticos = 15
    };
    
    Carta carta2 = {
        .estado = "Rio de Janeiro",
        .codigo = "RJ",
        .cidade = "Rio de Janeiro",
        .populacao = 6000000,
        .area = 1200.177,
        .pib = 364800.0,
        .pontos_turisticos = 12
    };
    
    // Calculando as métricas derivadas para ambas as cartas
    calcular_metricas(&carta1);
    calcular_metricas(&carta2);
    
    // Testando todos os atributos
    comparar_cartas_simples(carta1, carta2, "População");
    comparar_cartas_simples(carta1, carta2, "Área");
    comparar_cartas_simples(carta1, carta2, "PIB");
    comparar_cartas_simples(carta1, carta2, "Densidade Populacional");
    comparar_cartas_simples(carta1, carta2, "PIB per capita");
    
    printf("\n=== RESUMO DOS RESULTADOS ===\n");
    printf("São Paulo vs Rio de Janeiro:\n");
    printf("- População: São Paulo vence (maior população)\n");
    printf("- Área: São Paulo vence (maior área)\n");
    printf("- PIB: São Paulo vence (maior PIB)\n");
    printf("- Densidade Populacional: Rio de Janeiro vence (menor densidade)\n");
    printf("- PIB per capita: São Paulo vence (maior PIB per capita)\n");
    
    printf("\n=== FIM DO TESTE ===\n");
    return 0;
}
