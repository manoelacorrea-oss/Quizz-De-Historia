# Projeto: Quiz de História
## Projeto da disciplina de Programação do curso Técnico em Desenvolvimento de Sistemas

Quiz interativo de **História** feito em **C**, com um **banco de dados SQL** que armazena temas, perguntas e jogadores.

## Integrantes
- Manoela Coutinho
- Kemilli Correa
- Laura
- Gaby Krywycz
- Annye Gabrielly

## Como funciona
1. O jogo exibe uma pergunta com 4 alternativas (A, B, C ou D).
2. O jogador digita a resposta.
3. O programa informa se acertou ou errou e mostra a resposta correta.
4. No final, exibe a pontuação e uma mensagem de acordo com o desempenho.

## Tecnologias
- Linguagem **C**
- **SQL** (tabelas, INSERT, UPDATE, DELETE, SELECT, funções de agregação)
- Git e GitHub

## Estrutura do projeto
- `trabalhou.c` - código do quiz em C
- `trabalho.sql` - criação e manipulação do banco de dados
- `README.md` - documentação do projeto

## Como executar o quiz
```bash
gcc trabalhou.c -o quiz
./quiz
```

## Banco de dados
Três tabelas relacionadas:

| Tabela | Descrição |
|---|---|
| `temass` | Temas do quiz e dificuldade |
| `perguntass` | Perguntas, resposta certa, pontos e tema |
| `jogadoress` | Jogadores, pontuação final e tema favorito |

Comandos usados no script:
- `CREATE TABLE` com chaves primárias e estrangeiras
- `INSERT`, `UPDATE` e `DELETE`
- `SELECT` com `WHERE`, `LIKE` e `ORDER BY`
- `SUM`, `AVG`, `MIN` e `MAX`

## Mensagens finais do jogo
1. Acertou tudo: **Gabaritou o quiz**
2. Acertou ao menos uma: **Bom trabalho**
3. Não acertou nenhuma: **Tente novamente**

## Links
[Link do Projeto](https://github.com/manoelacorrea-oss/Quizz-De-Historia.git)

## Imagens
![Print do quiz em execução](imagem1.png)
