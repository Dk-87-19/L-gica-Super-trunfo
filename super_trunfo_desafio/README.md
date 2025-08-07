# Super Trunfo - Comparação de Cartas

## Descrição
Este projeto implementa a lógica de comparação de cartas do jogo Super Trunfo, onde duas cartas são comparadas baseadas em um atributo específico para determinar a vencedora.

## Funcionalidades
- Cadastro de duas cartas com informações de estados brasileiros
- Cálculo automático de densidade populacional e PIB per capita
- Comparação de cartas baseada em atributos numéricos
- Exibição clara do resultado da comparação

## Estrutura das Cartas
Cada carta contém:
- Estado (string)
- Código da carta (string)
- Nome da cidade (string)
- População (int)
- Área (float)
- PIB (float)
- Número de pontos turísticos (int)
- Densidade Populacional (calculada)
- PIB per capita (calculado)

## Atributos para Comparação
- **População**: Maior valor vence
- **Área**: Maior valor vence
- **PIB**: Maior valor vence
- **Densidade Populacional**: Menor valor vence
- **PIB per capita**: Maior valor vence

## Como Compilar e Executar

### Usando GCC (GNU Compiler Collection):
```bash
gcc super_trunfo_comparacao.c -o super_trunfo_comparacao
./super_trunfo_comparacao
```

### Usando Clang:
```bash
clang super_trunfo_comparacao.c -o super_trunfo_comparacao
./super_trunfo_comparacao
```

### Usando Visual Studio (Windows):
```bash
cl super_trunfo_comparacao.c /Fe:super_trunfo_comparacao.exe
super_trunfo_comparacao.exe
```

### Usando MinGW (Windows):
```bash
gcc super_trunfo_comparacao.c -o super_trunfo_comparacao.exe
super_trunfo_comparacao.exe
```

## Exemplo de Saída
```
=== SUPER TRUNFO - COMPARAÇÃO DE CARTAS ===
Desafio: Comparando Cartas do Super Trunfo

Cartas cadastradas:

=== CARTA 1 ===
Estado: São Paulo
Código: SP
Cidade: São Paulo
População: 12300000 habitantes
Área: 1521.11 km²
PIB: R$ 748800.00 milhões
Pontos Turísticos: 15
Densidade Populacional: 8087.89 hab/km²
PIB per capita: R$ 60.88

=== CARTA 2 ===
Estado: Rio de Janeiro
Código: RJ
Cidade: Rio de Janeiro
População: 6000000 habitantes
Área: 1200.18 km²
PIB: R$ 364800.00 milhões
Pontos Turísticos: 12
Densidade Populacional: 4999.26 hab/km²
PIB per capita: R$ 60.80

=== COMPARAÇÃO DE CARTAS ===
Atributo escolhido: População

=== RESULTADO DA COMPARAÇÃO ===
Carta 1 - São Paulo (SP): 12300000 habitantes
Carta 2 - Rio de Janeiro (RJ): 6000000 habitantes
Resultado: Carta 1 (São Paulo) venceu!
```

## Personalização
Para alterar o atributo usado na comparação, modifique a linha 130 no arquivo `super_trunfo_comparacao.c`:
```c
const char* atributo_escolhido = "População"; // Altere para: "Área", "PIB", "Densidade Populacional", ou "PIB per capita"
```

## Requisitos
- Compilador C (GCC, Clang, ou Visual Studio)
- Sistema operacional: Windows, Linux, ou macOS

---

# Super Trunfo - Nível Aventureiro

## Arquivos do Nível Aventureiro

### 1. `super_trunfo_interativo.c` - Versão Básica Interativa
- **Menu interativo** usando estrutura switch
- **Comparação de cartas** de países (Brasil vs Argentina)
- **Loop de jogo** com opção de continuar
- **Estatísticas comparativas** ao final

### 2. `super_trunfo_avancado.c` - Versão Avançada
- **Validação de entrada** robusta
- **Estatísticas detalhadas** com porcentagens
- **Informações sobre regras** do jogo
- **Interface melhorada** com emojis e formatação
- **Tratamento de erros** para entradas inválidas

## Funcionalidades do Nível Aventureiro

### Menu Interativo
```
=== MENU DE COMPARAÇÃO ===
Escolha o atributo para comparar as cartas:
1 - População
2 - Área
3 - PIB
4 - Pontos Turísticos
5 - Densidade Demográfica
6 - Exibir cartas
7 - Estatísticas comparativas
8 - Informações sobre as regras
0 - Sair
```

### Atributos para Comparação (Países)
- **População**: Maior valor vence
- **Área**: Maior valor vence
- **PIB**: Maior valor vence
- **Pontos Turísticos**: Maior valor vence
- **Densidade Demográfica**: Menor valor vence (regra invertida)

### Cartas de Países Disponíveis
- **Brasil**: 214.3M habitantes, 8.5M km², PIB R$ 1.92 trilhões
- **Argentina**: 45.2M habitantes, 2.8M km², PIB R$ 487 bilhões

## Como Compilar e Executar (Nível Aventureiro)

### Versão Interativa Básica:
```bash
gcc super_trunfo_interativo.c -o super_trunfo_interativo
./super_trunfo_interativo
```

### Versão Avançada:
```bash
gcc super_trunfo_avancado.c -o super_trunfo_avancado
./super_trunfo_avancado
```

## Exemplo de Saída (Nível Aventureiro)
```
=== SUPER TRUNFO - NÍVEL AVENTUREIRO ===
Interatividade no Super Trunfo

Cartas disponíveis para comparação:

=== CARTA 1 ===
País: Brasil
Código: BR
Capital: Brasília
População: 214300000 habitantes
Área: 8515767.05 km²
PIB: R$ 1920095.00 milhões
Pontos Turísticos: 25
Densidade Demográfica: 25.16 hab/km²

=== MENU DE COMPARAÇÃO ===
Escolha o atributo para comparar as cartas:
1 - População
2 - Área
3 - PIB
4 - Pontos Turísticos
5 - Densidade Demográfica
6 - Exibir cartas
7 - Estatísticas comparativas
8 - Informações sobre as regras
0 - Sair
Digite sua escolha: 1

=== RESULTADO DA COMPARAÇÃO ===
Atributo escolhido: População
Carta 1 - Brasil (BR): 214300000 habitantes
Carta 2 - Argentina (AR): 45195774 habitantes
Resultado: Carta 1 (Brasil) venceu!
Diferença: 169104226 habitantes a mais
```

## Recursos Avançados

### Validação de Entrada
- Verificação de entrada numérica
- Tratamento de caracteres inválidos
- Mensagens de erro informativas

### Estatísticas Detalhadas
- Comparação com porcentagens
- Diferenças absolutas e relativas
- Formatação visual com emojis

### Interface Melhorada
- Menu claro e intuitivo
- Informações sobre regras do jogo
- Opção de visualizar cartas a qualquer momento

## Evolução dos Níveis

1. **Nível Novato** (`super_trunfo_comparacao.c`): Comparação básica com atributo fixo
2. **Nível Aventureiro** (`super_trunfo_interativo.c`): Menu interativo e comparação dinâmica
3. **Nível Aventureiro Avançado** (`super_trunfo_avancado.c`): Validação robusta e estatísticas detalhadas

## Próximos Passos
- Implementar múltiplas cartas
- Adicionar sistema de pontuação
- Criar modo multiplayer
- Implementar persistência de dados
