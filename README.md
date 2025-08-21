# Super Trunfo de Cidades - Jogo de Cartas em C

## Descrição

Este é um simples jogo de cartas para dois jogadores, implementado na linguagem C, inspirado no clássico jogo Super Trunfo. Neste jogo, ao invés de carros ou personagens, as cartas representam cidades e seus atributos socioeconômicos. Os jogadores inserem os dados de duas cartas (cidades) e, em seguida, escolhem dois atributos para comparar. O programa determina o vencedor para cada atributo e, finalmente, declara um vencedor geral com base na soma dos valores dos atributos escolhidos.

## Como Compilar e Executar

Para compilar e executar este programa, você precisará de um compilador C, como o GCC, que é comumente encontrado em sistemas baseados em Unix (Linux, macOS) ou pode ser instalado no Windows através de ferramentas como o MinGW.

1.  **Salve o código:** Salve o código fornecido em um arquivo chamado `superTrunfo.c`.

2.  **Abra o terminal:** Navegue até o diretório onde você salvou o arquivo.

3.  **Compile o código:** Use o seguinte comando para compilar o programa:

    ```bash
    gcc superTrunfo.c -o superTrunfo
    ```

    Isso criará um arquivo executável chamado `superTrunfo`.

4.  **Execute o programa:** Para iniciar o jogo, execute o arquivo gerado com o seguinte comando:
    ```bash
    ./superTrunfo
    ```

## Como Jogar

Ao iniciar o programa, você será solicitado a inserir os dados para duas cartas (Carta 1 e Carta 2). Siga as instruções no terminal para preencher todos os campos necessários.

1.  **Cadastro das Cartas:** Para cada uma das duas cartas, você precisará informar:

    - **Estado da carta:** Uma letra de A a H.
    - **Código da carta:** Um número de 01 a 04.
    - **Nome da cidade:** O nome da cidade que a carta representa.
    - **Quantidade de população:** A população total da cidade.
    - **Quantidade de pontos turísticos:** O número de atrações turísticas.
    - **Tamanho da área:** A área da cidade em quilômetros quadrados.
    - **PIB da cidade:** O Produto Interno Bruto da cidade.

2.  **Escolha dos Atributos:** Após o cadastro das duas cartas, o jogador deverá escolher dois atributos distintos para a comparação. O programa apresentará um menu para a escolha do primeiro atributo e, em seguida, um menu atualizado para a escolha do segundo (excluindo a primeira opção).

3.  **Resultado:** O programa exibirá uma comparação detalhada para cada um dos dois atributos escolhidos, indicando o vencedor em cada rodada. Por fim, será apresentada a soma dos valores dos atributos para cada carta, e o jogador com a maior soma será declarado o grande vencedor.

## Lógica do Jogo

O programa captura todos os dados das duas cartas e armazena em variáveis distintas. Dois atributos calculados são gerados automaticamente:

- **Densidade Demográfica:** Calculada como `População / Área`.
- **PIB per Capita:** Calculado como `PIB / População` (embora este não seja usado na comparação final).

A comparação segue duas regras principais:

- **Regra Padrão:** Para os atributos de População, Área, PIB e Pontos Turísticos, a carta com o **maior** valor vence.
- **Regra Especial:** Para o atributo de Densidade Demográfica, a carta com o **menor** valor vence, premiando cidades menos densamente povoadas.

O vencedor final é determinado pela **soma dos valores** dos dois atributos escolhidos para cada carta. A carta com a maior soma total é a vencedora do jogo.

## Campos de Entrada

Aqui está um resumo dos dados que você precisará fornecer para cada carta:

| Campo                           | Tipo de Dado         | Exemplo        |
| ------------------------------- | -------------------- | -------------- |
| Estado da Carta                 | Caractere (A-H)      | `A`            |
| Código da Carta                 | Numérico (01-04)     | `01`           |
| Nome da Cidade                  | String (sem espaços) | `SaoPaulo`     |
| Quantidade de População         | Número Inteiro Longo | `12396372`     |
| Quantidade de Pontos Turísticos | Número Inteiro       | `150`          |
| Tamanho da Área (km²)           | Número Decimal       | `1521.11`      |
| PIB da Cidade                   | Número Decimal       | `748000000000` |

**Observação:** Ao inserir o nome da cidade, utilize uma única palavra (sem espaços) para evitar problemas de leitura de entrada no `scanf`. Por exemplo, use "RioDeJaneiro" em vez de "Rio de Janeiro".
