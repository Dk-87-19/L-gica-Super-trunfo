# 🎮 Demonstração do Super Trunfo - Todos os Níveis

## 📋 Visão Geral dos Programas

Este projeto contém **3 versões** do jogo Super Trunfo, cada uma representando um nível de complexidade:

### 🥉 **Nível 1: Novato** (`super_trunfo_comparacao.c`)
- Comparação básica com atributo fixo
- Duas cartas de estados brasileiros
- Sem interação do usuário

### 🥈 **Nível 2: Aventureiro** (`super_trunfo_interativo.c`)
- Menu interativo com switch
- Comparação dinâmica de atributos
- Loop de jogo com opção de continuar

### 🥇 **Nível 3: Aventureiro Avançado** (`super_trunfo_avancado.c`)
- Validação robusta de entrada
- Estatísticas detalhadas com porcentagens
- Interface melhorada com emojis
- Tratamento de erros

---

## 🚀 Como Testar Cada Versão

### 1. **Nível Novato** - Comparação Básica

**Compilar:**
```bash
gcc super_trunfo_comparacao.c -o super_trunfo_novato
```

**Executar:**
```bash
./super_trunfo_novato
```

**O que acontece:**
- Programa exibe duas cartas (São Paulo vs Rio de Janeiro)
- Compara automaticamente por população
- Mostra o resultado
- Fim do programa

**Saída esperada:**
```
=== SUPER TRUNFO - COMPARAÇÃO DE CARTAS ===
Desafio: Comparando Cartas do Super Trunfo

Cartas cadastradas:
=== CARTA 1 ===
Estado: São Paulo
Código: SP
Cidade: São Paulo
População: 12300000 habitantes
...

=== RESULTADO DA COMPARAÇÃO ===
Carta 1 - São Paulo (SP): 12300000 habitantes
Carta 2 - Rio de Janeiro (RJ): 6000000 habitantes
Resultado: Carta 1 (São Paulo) venceu!
```

---

### 2. **Nível Aventureiro** - Menu Interativo

**Compilar:**
```bash
gcc super_trunfo_interativo.c -o super_trunfo_aventureiro
```

**Executar:**
```bash
./super_trunfo_aventureiro
```

**Como jogar:**
1. Programa exibe cartas de países (Brasil vs Argentina)
2. Menu aparece com opções de 1-6
3. Digite um número para escolher o atributo
4. Veja o resultado da comparação
5. Escolha se quer continuar (s/n)

**Exemplo de interação:**
```
=== MENU DE COMPARAÇÃO ===
Escolha o atributo para comparar as cartas:
1 - População
2 - Área
3 - PIB
4 - Pontos Turísticos
5 - Densidade Demográfica
6 - Exibir cartas
0 - Sair
Digite sua escolha: 1

=== RESULTADO DA COMPARAÇÃO ===
Atributo escolhido: População
Carta 1 - Brasil (BR): 214300000 habitantes
Carta 2 - Argentina (AR): 45195774 habitantes
Resultado: Carta 1 (Brasil) venceu!

Deseja fazer outra comparação? (s/n): s
```

---

### 3. **Nível Aventureiro Avançado** - Com Validação

**Compilar:**
```bash
gcc super_trunfo_avancado.c -o super_trunfo_avancado
```

**Executar:**
```bash
./super_trunfo_avancado
```

**Recursos especiais:**
- **Validação de entrada**: Aceita apenas números válidos
- **Estatísticas detalhadas**: Mostra diferenças e porcentagens
- **Informações sobre regras**: Opção 8 explica como jogar
- **Interface melhorada**: Emojis e formatação visual

**Exemplo de interação:**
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
Digite sua escolha: 7

=== ESTATÍSTICAS COMPARATIVAS AVANÇADAS ===
Comparação detalhada entre Brasil e Argentina:

📊 POPULAÇÃO:
   Brasil tem mais habitantes (214300000 vs 45195774)
   Diferença: 169104226 habitantes (374.2% a mais)

🗺️  ÁREA:
   Brasil é maior (8515767.05 vs 2780400.00 km²)
   Diferença: 5735367.05 km² (206.3% a mais)
```

---

## 🎯 Dicas para Testar

### **Teste de Validação (Versão Avançada)**
- Digite letras em vez de números
- Digite números fora do intervalo (0-8)
- Digite caracteres especiais
- O programa deve mostrar mensagem de erro e pedir nova entrada

### **Teste de Todas as Comparações**
1. **População**: Brasil vence (mais habitantes)
2. **Área**: Brasil vence (maior território)
3. **PIB**: Brasil vence (maior economia)
4. **Pontos Turísticos**: Brasil vence (mais pontos)
5. **Densidade Demográfica**: Argentina vence (menor densidade)

### **Teste de Recursos Especiais**
- **Opção 6**: Visualizar cartas a qualquer momento
- **Opção 7**: Ver estatísticas detalhadas
- **Opção 8**: Ler as regras do jogo
- **Opção 0**: Sair do programa

---

## 🔧 Solução de Problemas

### **Erro de Compilação**
Se o GCC não estiver instalado:
1. **Windows**: Instale MinGW ou Visual Studio
2. **Linux**: `sudo apt-get install gcc`
3. **macOS**: Instale Xcode Command Line Tools

### **Erro de Execução**
- Verifique se o arquivo executável foi criado
- Execute no terminal/prompt de comando
- Certifique-se de estar no diretório correto

### **Problemas de Entrada**
- **Versão básica**: Não há entrada do usuário
- **Versão interativa**: Digite apenas números de 0-6
- **Versão avançada**: Digite apenas números de 0-8

---

## 📊 Comparação dos Níveis

| Recurso | Novato | Aventureiro | Avançado |
|---------|--------|-------------|----------|
| Menu interativo | ❌ | ✅ | ✅ |
| Validação de entrada | ❌ | ❌ | ✅ |
| Múltiplos atributos | ❌ | ✅ | ✅ |
| Estatísticas detalhadas | ❌ | ❌ | ✅ |
| Tratamento de erros | ❌ | ❌ | ✅ |
| Interface melhorada | ❌ | ❌ | ✅ |
| Informações sobre regras | ❌ | ❌ | ✅ |

---

## 🎉 Próximos Passos

Após dominar estes níveis, você pode:

1. **Adicionar mais cartas** (múltiplos países)
2. **Implementar sistema de pontuação**
3. **Criar modo multiplayer**
4. **Adicionar persistência de dados**
5. **Criar interface gráfica**
6. **Implementar diferentes temas** (carros, animais, etc.)

---

## 📝 Notas Importantes

- Todos os programas são **completamente funcionais**
- Código bem **documentado** e **comentado**
- Seguem **boas práticas** de programação
- **Modular** e **fácil de expandir**
- **Portável** entre diferentes sistemas operacionais

**Divirta-se jogando Super Trunfo! 🎮**
