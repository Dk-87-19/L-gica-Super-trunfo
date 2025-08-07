#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Estrutura para representar uma carta do Super Trunfo
typedef struct {
    char pais[50];
    char codigo[10];
    char capital[50];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade_demografica;
} Carta;

// Função para calcular densidade demográfica
void calcular_densidade(Carta *carta) {
    carta->densidade_demografica = (float)carta->populacao / carta->area;
}

// Função para exibir os dados de uma carta
void exibir_carta(Carta carta, int numero_carta) {
    printf("\n=== CARTA %d ===\n", numero_carta);
    printf("País: %s\n", carta.pais);
    printf("Código: %s\n", carta.codigo);
    printf("Capital: %s\n", carta.capital);
    printf("População: %d habitantes\n", carta.populacao);
    printf("Área: %.2f km²\n", carta.area);
    printf("PIB: R$ %.2f milhões\n", carta.pib);
    printf("Pontos Turísticos: %d\n", carta.pontos_turisticos);
    printf("Densidade Demográfica: %.2f hab/km²\n", carta.densidade_demografica);
}

// Função para exibir o menu interativo
void exibir_menu() {
    printf("\n=== MENU DE COMPARAÇÃO ===\n");
    printf("Escolha o atributo para comparar as cartas:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Demográfica\n");
    printf("6 - Exibir cartas\n");
    printf("0 - Sair\n");
    printf("Digite sua escolha: ");
}

// Função para comparar cartas baseada no atributo escolhido
void comparar_cartas_interativo(Carta carta1, Carta carta2, int escolha) {
    printf("\n=== RESULTADO DA COMPARAÇÃO ===\n");
    
    switch (escolha) {
        case 1: // População
            printf("Atributo escolhido: População\n");
            printf("Carta 1 - %s (%s): %d habitantes\n", carta1.pais, carta1.codigo, carta1.populacao);
            printf("Carta 2 - %s (%s): %d habitantes\n", carta2.pais, carta2.codigo, carta2.populacao);
            
            if (carta1.populacao > carta2.populacao) {
                printf("Resultado: Carta 1 (%s) venceu!\n", carta1.pais);
            } else if (carta2.populacao > carta1.populacao) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;
            
        case 2: // Área
            printf("Atributo escolhido: Área\n");
            printf("Carta 1 - %s (%s): %.2f km²\n", carta1.pais, carta1.codigo, carta1.area);
            printf("Carta 2 - %s (%s): %.2f km²\n", carta2.pais, carta2.codigo, carta2.area);
            
            if (carta1.area > carta2.area) {
                printf("Resultado: Carta 1 (%s) venceu!\n", carta1.pais);
            } else if (carta2.area > carta1.area) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;
            
        case 3: // PIB
            printf("Atributo escolhido: PIB\n");
            printf("Carta 1 - %s (%s): R$ %.2f milhões\n", carta1.pais, carta1.codigo, carta1.pib);
            printf("Carta 2 - %s (%s): R$ %.2f milhões\n", carta2.pais, carta2.codigo, carta2.pib);
            
            if (carta1.pib > carta2.pib) {
                printf("Resultado: Carta 1 (%s) venceu!\n", carta1.pais);
            } else if (carta2.pib > carta1.pib) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;
            
        case 4: // Pontos Turísticos
            printf("Atributo escolhido: Pontos Turísticos\n");
            printf("Carta 1 - %s (%s): %d pontos\n", carta1.pais, carta1.codigo, carta1.pontos_turisticos);
            printf("Carta 2 - %s (%s): %d pontos\n", carta2.pais, carta2.codigo, carta2.pontos_turisticos);
            
            if (carta1.pontos_turisticos > carta2.pontos_turisticos) {
                printf("Resultado: Carta 1 (%s) venceu!\n", carta1.pais);
            } else if (carta2.pontos_turisticos > carta1.pontos_turisticos) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;
            
        case 5: // Densidade Demográfica (regra invertida)
            printf("Atributo escolhido: Densidade Demográfica\n");
            printf("Carta 1 - %s (%s): %.2f hab/km²\n", carta1.pais, carta1.codigo, carta1.densidade_demografica);
            printf("Carta 2 - %s (%s): %.2f hab/km²\n", carta2.pais, carta2.codigo, carta2.densidade_demografica);
            
            // Para densidade demográfica, o menor valor vence
            if (carta1.densidade_demografica < carta2.densidade_demografica) {
                printf("Resultado: Carta 1 (%s) venceu!\n", carta1.pais);
            } else if (carta2.densidade_demografica < carta1.densidade_demografica) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;
            
        case 6: // Exibir cartas
            printf("Exibindo as cartas disponíveis:\n");
            exibir_carta(carta1, 1);
            exibir_carta(carta2, 2);
            break;
            
        default:
            printf("Opção inválida! Por favor, escolha uma opção válida.\n");
            break;
    }
}

// Função para exibir estatísticas comparativas
void exibir_estatisticas(Carta carta1, Carta carta2) {
    printf("\n=== ESTATÍSTICAS COMPARATIVAS ===\n");
    printf("Comparação entre %s e %s:\n\n", carta1.pais, carta2.pais);
    
    // População
    if (carta1.populacao > carta2.populacao) {
        printf("• População: %s tem mais habitantes (%d vs %d)\n", carta1.pais, carta1.populacao, carta2.populacao);
    } else if (carta2.populacao > carta1.populacao) {
        printf("• População: %s tem mais habitantes (%d vs %d)\n", carta2.pais, carta2.populacao, carta1.populacao);
    } else {
        printf("• População: Empate (%d habitantes cada)\n", carta1.populacao);
    }
    
    // Área
    if (carta1.area > carta2.area) {
        printf("• Área: %s é maior (%.2f vs %.2f km²)\n", carta1.pais, carta1.area, carta2.area);
    } else if (carta2.area > carta1.area) {
        printf("• Área: %s é maior (%.2f vs %.2f km²)\n", carta2.pais, carta2.area, carta1.area);
    } else {
        printf("• Área: Empate (%.2f km² cada)\n", carta1.area);
    }
    
    // PIB
    if (carta1.pib > carta2.pib) {
        printf("• PIB: %s tem maior PIB (R$ %.2f vs R$ %.2f milhões)\n", carta1.pais, carta1.pib, carta2.pib);
    } else if (carta2.pib > carta1.pib) {
        printf("• PIB: %s tem maior PIB (R$ %.2f vs R$ %.2f milhões)\n", carta2.pais, carta2.pib, carta1.pib);
    } else {
        printf("• PIB: Empate (R$ %.2f milhões cada)\n", carta1.pib);
    }
    
    // Pontos Turísticos
    if (carta1.pontos_turisticos > carta2.pontos_turisticos) {
        printf("• Pontos Turísticos: %s tem mais pontos (%d vs %d)\n", carta1.pais, carta1.pontos_turisticos, carta2.pontos_turisticos);
    } else if (carta2.pontos_turisticos > carta1.pontos_turisticos) {
        printf("• Pontos Turísticos: %s tem mais pontos (%d vs %d)\n", carta2.pais, carta2.pontos_turisticos, carta1.pontos_turisticos);
    } else {
        printf("• Pontos Turísticos: Empate (%d pontos cada)\n", carta1.pontos_turisticos);
    }
    
    // Densidade Demográfica
    if (carta1.densidade_demografica < carta2.densidade_demografica) {
        printf("• Densidade: %s tem menor densidade (%.2f vs %.2f hab/km²)\n", carta1.pais, carta1.densidade_demografica, carta2.densidade_demografica);
    } else if (carta2.densidade_demografica < carta1.densidade_demografica) {
        printf("• Densidade: %s tem menor densidade (%.2f vs %.2f hab/km²)\n", carta2.pais, carta2.densidade_demografica, carta1.densidade_demografica);
    } else {
        printf("• Densidade: Empate (%.2f hab/km² cada)\n", carta1.densidade_demografica);
    }
}

int main() {
    printf("=== SUPER TRUNFO - NÍVEL AVENTUREIRO ===\n");
    printf("Interatividade no Super Trunfo\n\n");
    
    // Definindo duas cartas de países
    Carta carta1 = {
        .pais = "Brasil",
        .codigo = "BR",
        .capital = "Brasília",
        .populacao = 214300000,
        .area = 8515767.049,
        .pib = 1920095.0,
        .pontos_turisticos = 25
    };
    
    Carta carta2 = {
        .pais = "Argentina",
        .codigo = "AR",
        .capital = "Buenos Aires",
        .populacao = 45195774,
        .area = 2780400.0,
        .pib = 487227.0,
        .pontos_turisticos = 18
    };
    
    // Calculando densidade demográfica para ambas as cartas
    calcular_densidade(&carta1);
    calcular_densidade(&carta2);
    
    // Exibindo as cartas iniciais
    printf("Cartas disponíveis para comparação:\n");
    exibir_carta(carta1, 1);
    exibir_carta(carta2, 2);
    
    int escolha;
    char continuar;
    
    do {
        exibir_menu();
        scanf("%d", &escolha);
        
        // Limpar buffer do teclado
        while (getchar() != '\n');
        
        if (escolha >= 1 && escolha <= 6) {
            comparar_cartas_interativo(carta1, carta2, escolha);
        } else if (escolha == 0) {
            printf("Saindo do jogo...\n");
            break;
        } else {
            printf("Opção inválida! Por favor, escolha uma opção entre 0 e 6.\n");
        }
        
        printf("\nDeseja fazer outra comparação? (s/n): ");
        scanf("%c", &continuar);
        
        // Limpar buffer do teclado
        while (getchar() != '\n');
        
    } while (continuar == 's' || continuar == 'S');
    
    // Exibir estatísticas finais
    exibir_estatisticas(carta1, carta2);
    
    printf("\n=== FIM DO JOGO ===\n");
    printf("Obrigado por jogar Super Trunfo!\n");
    
    return 0;
}
