#include <stdio.h>

struct Pergunta {
    char enunciado[200];
    char opcoes[4][100];
    char chute;
    char respostacorreta;
};

void exibirPergunta(struct Pergunta p) {
    printf("%s\n", p.enunciado);
    for (int j = 0; j < 4; j++) {
        printf("%s\n", p.opcoes[j]);
    }
}

void VerificarResposta(char chute, char correta, int *pontuacao) {
    if (chute == correta) {
       if (chute - 32 == correta) {
        printf("RESPOSTA CORRETA\n\n");
        (*pontuacao)++;
    }
    }
    else {
        printf("Incorreto! A resposta correta era: %c\n\n", correta);
    }
}

void ExibirResultado(int pontuacao, int total) {
    printf("====FIM DE JOGO====\n");
    printf("Voce acertou %d de %d de perguntas!\n", pontuacao, total);
    if (pontuacao == total) {
        printf("PARABENS! Gabaritou o quiz\n");
    } else if (pontuacao > 0) {
        printf("BOM TRABALHO! Continue praticando :3.\n");
    } else {
        printf("Que Pena...Tente novamente!\n");
    }
}

int main() {
    struct Pergunta quiz[3] = {
        {
            "1. Qual era a principal mao de obra utilizada nos engenhos de acucar no Brasil durante o seculo XVI?",
            {
                "A) Trabalho livre e assalariado europeu",
                "B) Mao de Obra indigena inicial substituida progressivamente pelo trabalho escravo africano",
                "C) Exclusivamente colonos portugueses em regime de parceria",
                "D) Trabalho servil de imigrantes asiaticos"
            },
            ' ',
            'B'
        },
        {
            "2. Na Atenas do seculo V a.C., quem era considerado cidadao e tinha direito a participacao politica na Assembleia (Eclesia)?",
            {
                "A) Todos os Habitantes residentes na cidade incluindo mulheres e estrangeiros",
                "B) Apenas os metecos e os escravos registrados no demo",
                "C) Apenas os homens livres, adultos e filhos de pais atenienses",
                "D) Somente os Grandes proprietarios de terras vindo de Esparta"
            },
            ' ',
            'C'
        },
        {
            "3. O processo de independencia do Brasil (1822) diferenciou-se do ocorrido na maior parte da America Espanhola principalmente porque:",
            {
                "A) Moveu uma Violenta guerra social que aboliu imediatamente a escravidao",
                "B) Resultou na fragmentacao do territorio em varias pequenas republicas autonomas",
                "C) Contou com apoio militar direto dos Estados Unidos contra a coroa Portuguesa",
                "D) Preservou a monarquia e a unidade territorial sob a lideranca de um Herdeiro de Braganca"
            },
            ' ',
            'D'
        }
    };

    int pontuacao = 0;
    char chute;
    int totalPerguntas = 3;

    char respostas[3];
    char resumo[3][2];

    printf("\n===BEM VINDO AO QUIZZ DE HISTORIA===\n\n");

    for (int i = 0; i < totalPerguntas; i++) {
        exibirPergunta(quiz[i]);
        printf("Sua Resposta (A, B, C ou D): ");
        scanf(" %c", &chute);

        respostas[i] = chute;
        resumo[i][0] = chute;
        resumo[i][1] = quiz[i].respostacorreta;

        VerificarResposta(chute, quiz[i].respostacorreta, &pontuacao);
    }

    ExibirResultado(pontuacao, totalPerguntas);

    return 0;
}
