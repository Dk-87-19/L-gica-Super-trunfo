#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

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
    printf("7 - Estatísticas comparativas\n");
    printf("8 - Informações sobre as regras\n");
    printf("0 - Sair\n");
    printf("Digite sua escolha: ");
}

// Função para exibir estatísticas comparativas avançadas
void exibir_estatisticas_avancadas(Carta carta1, Carta carta2) {
    printf("\n=== ESTATÍSTICAS COMPARATIVAS AVANÇADAS ===\n");
    printf("Comparação detalhada entre %s e %s:\n\n", carta1.pais, carta2.pais);
    
    // População
    printf("📊 POPULAÇÃO:\n");
    if (carta1.populacao > carta2.populacao) {
        printf("   %s tem mais habitantes (%d vs %d)\n", carta1.pais, carta1.populacao, carta2.populacao);
        printf("   Diferença: %d habitantes (%.1f%% a mais)\n", 
               carta1.populacao - carta2.populacao,
               ((float)(carta1.populacao - carta2.populacao) / carta2.populacao) * 100);
    } else if (carta2.populacao > carta1.populacao) {
        printf("   %s tem mais habitantes (%d vs %d)\n", carta2.pais, carta2.populacao, carta1.populacao);
        printf("   Diferença: %d habitantes (%.1f%% a mais)\n", 
               carta2.populacao - carta1.populacao,
               ((float)(carta2.populacao - carta1.populacao) / carta1.populacao) * 100);
    } else {
        printf("   Empate (%d habitantes cada)\n", carta1.populacao);
    }
    
    // Área
    printf("\n🗺️  ÁREA:\n");
    if (carta1.area > carta2.area) {
        printf("   %s é maior (%.2f vs %.2f km²)\n", carta1.pais, carta1.area, carta2.area);
        printf("   Diferença: %.2f km² (%.1f%% a mais)\n", 
               carta1.area - carta2.area,
               ((carta1.area - carta2.area) / carta2.area) * 100);
    } else if (carta2.area > carta1.area) {
        printf("   %s é maior (%.2f vs %.2f km²)\n", carta2.pais, carta2.area, carta1.area);
        printf("   Diferença: %.2f km² (%.1f%% a mais)\n", 
               carta2.area - carta1.area,
               ((carta2.area - carta1.area) / carta1.area) * 100);
    } else {
        printf("   Empate (%.2f km² cada)\n", carta1.area);
    }
    
    // PIB
    printf("\n💰 PIB:\n");
    if (carta1.pib > carta2.pib) {
        printf("   %s tem maior PIB (R$ %.2f vs R$ %.2f milhões)\n", carta1.pais, carta1.pib, carta2.pib);
        printf("   Diferença: R$ %.2f milhões (%.1f%% a mais)\n", 
               carta1.pib - carta2.pib,
               ((carta1.pib - carta2.pib) / carta2.pib) * 100);
    } else if (carta2.pib > carta1.pib) {
        printf("   %s tem maior PIB (R$ %.2f vs R$ %.2f milhões)\n", carta2.pais, carta2.pib, carta1.pib);
        printf("   Diferença: R$ %.2f milhões (%.1f%% a mais)\n", 
               carta2.pib - carta1.pib,
               ((carta2.pib - carta1.pib) / carta1.pib) * 100);
    } else {
        printf("   Empate (R$ %.2f milhões cada)\n", carta1.pib);
    }
    
    // Pontos Turísticos
    printf("\n🏛️  PONTOS TURÍSTICOS:\n");
    if (carta1.pontos_turisticos > carta2.pontos_turisticos) {
        printf("   %s tem mais pontos (%d vs %d)\n", carta1.pais, carta1.pontos_turisticos, carta2.pontos_turisticos);
        printf("   Diferença: %d pontos (%.1f%% a mais)\n", 
               carta1.pontos_turisticos - carta2.pontos_turisticos,
               ((float)(carta1.pontos_turisticos - carta2.pontos_turisticos) / carta2.pontos_turisticos) * 100);
    } else if (carta2.pontos_turisticos > carta1.pontos_turisticos) {
        printf("   %s tem mais pontos (%d vs %d)\n", carta2.pais, carta2.pontos_turisticos, carta1.pontos_turisticos);
        printf("   Diferença: %d pontos (%.1f%% a mais)\n", 
               carta2.pontos_turisticos - carta1.pontos_turisticos,
               ((float)(carta2.pontos_turisticos - carta1.pontos_turisticos) / carta1.pontos_turisticos) * 100);
    } else {
        printf("   Empate (%d pontos cada)\n", carta1.pontos_turisticos);
    }
    
    // Densidade Demográfica
    printf("\n👥 DENSIDADE DEMOGRÁFICA:\n");
    if (carta1.densidade_demografica < carta2.densidade_demografica) {
        printf("   %s tem menor densidade (%.2f vs %.2f hab/km²)\n", carta1.pais, carta1.densidade_demografica, carta2.densidade_demografica);
        printf("   Diferença: %.2f hab/km² a menos (%.1f%% menos lotado)\n", 
               carta2.densidade_demografica - carta1.densidade_demografica,
               ((carta2.densidade_demografica - carta1.densidade_demografica) / carta2.densidade_demografica) * 100);
    } else if (carta2.densidade_demografica < carta1.densidade_demografica) {
        printf("   %s tem menor densidade (%.2f vs %.2f hab/km²)\n", carta2.pais, carta2.densidade_demografica, carta1.densidade_demografica);
        printf("   Diferença: %.2f hab/km² a menos (%.1f%% menos lotado)\n", 
               carta1.densidade_demografica - carta2.densidade_demografica,
               ((carta1.densidade_demografica - carta2.densidade_demografica) / carta1.densidade_demografica) * 100);
    } else {
        printf("   Empate (%.2f hab/km² cada)\n", carta1.densidade_demografica);
    }
}

// Função para exibir informações sobre as regras
void exibir_regras() {
    printf("\n=== REGRAS DO SUPER TRUNFO ===\n");
    printf("• População: Vence a carta com MAIOR população\n");
    printf("• Área: Vence a carta com MAIOR área\n");
    printf("• PIB: Vence a carta com MAIOR PIB\n");
    printf("• Pontos Turísticos: Vence a carta com MAIOR número de pontos\n");
    printf("• Densidade Demográfica: Vence a carta com MENOR densidade\n");
    printf("  (menos habitantes por km² = menos lotado)\n");
    printf("\nDica: Para densidade demográfica, pense que menos é mais!\n");
}

// Função para validar entrada do usuário
int validar_entrada(int min, int max) {
    int valor;
    char buffer[100];
    
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // Verificar se a entrada contém apenas dígitos
        int i = 0;
        while (buffer[i] != '\0' && buffer[i] != '\n') {
            if (!isdigit(buffer[i])) {
                return -1; // Entrada inválida
            }
            i++;
        }
        
        valor = atoi(buffer);
        if (valor >= min && valor <= max) {
            return valor;
        }
    }
    return -1; // Entrada inválida
}

// Função para comparar cartas com validação avançada
void comparar_cartas_avancado(Carta carta1, Carta carta2, int escolha) {
    printf("\n=== RESULTADO DA COMPARAÇÃO ===\n");
    
    switch (escolha) {
        case 1: // População
            printf("Atributo escolhido: População\n");
            printf("Carta 1 - %s (%s): %d habitantes\n", carta1.pais, carta1.codigo, carta1.populacao);
            printf("Carta 2 - %s (%s): %d habitantes\n", carta2.pais, carta2.codigo, carta2.populacao);
            
            if (carta1.populacao > carta2.populacao) {
                printf("Resultado: Carta 1 (%s) venceu!\n", carta1.pais);
                printf("Diferença: %d habitantes a mais\n", carta1.populacao - carta2.populacao);
            } else if (carta2.populacao > carta1.populacao) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
                printf("Diferença: %d habitantes a mais\n", carta2.populacao - carta1.populacao);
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
                printf("Diferença: %.2f km² a mais\n", carta1.area - carta2.area);
            } else if (carta2.area > carta1.area) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
                printf("Diferença: %.2f km² a mais\n", carta2.area - carta1.area);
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
                printf("Diferença: R$ %.2f milhões a mais\n", carta1.pib - carta2.pib);
            } else if (carta2.pib > carta1.pib) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
                printf("Diferença: R$ %.2f milhões a mais\n", carta2.pib - carta1.pib);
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
                printf("Diferença: %d pontos a mais\n", carta1.pontos_turisticos - carta2.pontos_turisticos);
            } else if (carta2.pontos_turisticos > carta1.pontos_turisticos) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
                printf("Diferença: %d pontos a mais\n", carta2.pontos_turisticos - carta1.pontos_turisticos);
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
                printf("Diferença: %.2f hab/km² a menos (menos lotado)\n", carta2.densidade_demografica - carta1.densidade_demografica);
            } else if (carta2.densidade_demografica < carta1.densidade_demografica) {
                printf("Resultado: Carta 2 (%s) venceu!\n", carta2.pais);
                printf("Diferença: %.2f hab/km² a menos (menos lotado)\n", carta1.densidade_demografica - carta2.densidade_demografica);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;
            
        case 6: // Exibir cartas
            printf("Exibindo as cartas disponíveis:\n");
            exibir_carta(carta1, 1);
            exibir_carta(carta2, 2);
            break;
            
        case 7: // Estatísticas comparativas
            exibir_estatisticas_avancadas(carta1, carta2);
            break;
            
        case 8: // Informações sobre as regras
            exibir_regras();
            break;
            
        default:
            printf("Opção inválida! Por favor, escolha uma opção válida.\n");
            break;
    }
}

// Função para exibir estatísticas comparativas avançadas
void exibir_estatisticas_avancadas(Carta carta1, Carta carta2) {
    printf("\n=== ESTATÍSTICAS COMPARATIVAS AVANÇADAS ===\n");
    printf("Comparação detalhada entre %s e %s:\n\n", carta1.pais, carta2.pais);
    
    // População
    printf("📊 POPULAÇÃO:\n");
    if (carta1.populacao > carta2.populacao) {
        printf("   %s tem mais habitantes (%d vs %d)\n", carta1.pais, carta1.populacao, carta2.populacao);
        printf("   Diferença: %d habitantes (%.1f%% a mais)\n", 
               carta1.populacao - carta2.populacao,
               ((float)(carta1.populacao - carta2.populacao) / carta2.populacao) * 100);
    } else if (carta2.populacao > carta1.populacao) {
        printf("   %s tem mais habitantes (%d vs %d)\n", carta2.pais, carta2.populacao, carta1.populacao);
        printf("   Diferença: %d habitantes (%.1f%% a mais)\n", 
               carta2.populacao - carta1.populacao,
               ((float)(carta2.populacao - carta1.populacao) / carta1.populacao) * 100);
    } else {
        printf("   Empate (%d habitantes cada)\n", carta1.populacao);
    }
    
    // Área
    printf("\n🗺️  ÁREA:\n");
    if (carta1.area > carta2.area) {
        printf("   %s é maior (%.2f vs %.2f km²)\n", carta1.pais, carta1.area, carta2.area);
        printf("   Diferença: %.2f km² (%.1f%% a mais)\n", 
               carta1.area - carta2.area,
               ((carta1.area - carta2.area) / carta2.area) * 100);
    } else if (carta2.area > carta1.area) {
        printf("   %s é maior (%.2f vs %.2f km²)\n", carta2.pais, carta2.area, carta1.area);
        printf("   Diferença: %.2f km² (%.1f%% a mais)\n", 
               carta2.area - carta1.area,
               ((carta2.area - carta1.area) / carta1.area) * 100);
    } else {
        printf("   Empate (%.2f km² cada)\n", carta1.area);
    }
    
    // PIB
    printf("\n💰 PIB:\n");
    if (carta1.pib > carta2.pib) {
        printf("   %s tem maior PIB (R$ %.2f vs R$ %.2f milhões)\n", carta1.pais, carta1.pib, carta2.pib);
        printf("   Diferença: R$ %.2f milhões (%.1f%% a mais)\n", 
               carta1.pib - carta2.pib,
               ((carta1.pib - carta2.pib) / carta2.pib) * 100);
    } else if (carta2.pib > carta1.pib) {
        printf("   %s tem maior PIB (R$ %.2f vs R$ %.2f milhões)\n", carta2.pais, carta2.pib, carta1.pib);
        printf("   Diferença: R$ %.2f milhões (%.1f%% a mais)\n", 
               carta2.pib - carta1.pib,
               ((carta2.pib - carta1.pib) / carta1.pib) * 100);
    } else {
        printf("   Empate (R$ %.2f milhões cada)\n", carta1.pib);
    }
    
    // Pontos Turísticos
    printf("\n🏛️  PONTOS TURÍSTICOS:\n");
    if (carta1.pontos_turisticos > carta2.pontos_turisticos) {
        printf("   %s tem mais pontos (%d vs %d)\n", carta1.pais, carta1.pontos_turisticos, carta2.pontos_turisticos);
        printf("   Diferença: %d pontos (%.1f%% a mais)\n", 
               carta1.pontos_turisticos - carta2.pontos_turisticos,
               ((float)(carta1.pontos_turisticos - carta2.pontos_turisticos) / carta2.pontos_turisticos) * 100);
    } else if (carta2.pontos_turisticos > carta1.pontos_turisticos) {
        printf("   %s tem mais pontos (%d vs %d)\n", carta2.pais, carta2.pontos_turisticos, carta1.pontos_turisticos);
        printf("   Diferença: %d pontos (%.1f%% a mais)\n", 
               carta2.pontos_turisticos - carta1.pontos_turisticos,
               ((float)(carta2.pontos_turisticos - carta1.pontos_turisticos) / carta1.pontos_turisticos) * 100);
    } else {
        printf("   Empate (%d pontos cada)\n", carta1.pontos_turisticos);
    }
    
    // Densidade Demográfica
    printf("\n👥 DENSIDADE DEMOGRÁFICA:\n");
    if (carta1.densidade_demografica < carta2.densidade_demografica) {
        printf("   %s tem menor densidade (%.2f vs %.2f hab/km²)\n", carta1.pais, carta1.densidade_demografica, carta2.densidade_demografica);
        printf("   Diferença: %.2f hab/km² a menos (%.1f%% menos lotado)\n", 
               carta2.densidade_demografica - carta1.densidade_demografica,
               ((carta2.densidade_demografica - carta1.densidade_demografica) / carta2.densidade_demografica) * 100);
    } else if (carta2.densidade_demografica < carta1.densidade_demografica) {
        printf("   %s tem menor densidade (%.2f vs %.2f hab/km²)\n", carta2.pais, carta2.densidade_demografica, carta1.densidade_demografica);
        printf("   Diferença: %.2f hab/km² a menos (%.1f%% menos lotado)\n", 
               carta1.densidade_demografica - carta2.densidade_demografica,
               ((carta1.densidade_demografica - carta2.densidade_demografica) / carta1.densidade_demografica) * 100);
    } else {
        printf("   Empate (%.2f hab/km² cada)\n", carta1.densidade_demografica);
    }
}

int main() {
    printf("=== SUPER TRUNFO - NÍVEL AVENTUREIRO AVANÇADO ===\n");
    printf("Interatividade no Super Trunfo com Validação\n\n");
    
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
        escolha = validar_entrada(0, 8);
        
        if (escolha == -1) {
            printf("Entrada inválida! Por favor, digite um número entre 0 e 8.\n");
            continue;
        }
        
        if (escolha >= 1 && escolha <= 8) {
            comparar_cartas_avancado(carta1, carta2, escolha);
        } else if (escolha == 0) {
            printf("Saindo do jogo...\n");
            break;
        }
        
        printf("\nDeseja fazer outra comparação? (s/n): ");
        scanf("%c", &continuar);
        
        // Limpar buffer do teclado
        while (getchar() != '\n');
        
    } while (continuar == 's' || continuar == 'S');
    
    printf("\n=== FIM DO JOGO ===\n");
    printf("Obrigado por jogar Super Trunfo Avançado!\n");
    
    return 0;
}
