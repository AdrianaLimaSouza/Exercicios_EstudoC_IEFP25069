#include <stdio.h>

// Fun‡Æo para ler e carregar valores no vetor
void lerValores(int vetor[], int tamanho) {
    printf("Digite %d valores entre 0 e 100:\n", tamanho);
    for (int i = 0; i < tamanho; i++) {
        do {
            printf("Valor %d: ", i + 1);
            scanf("%d", &vetor[i]);
            if (vetor[i] < 0 || vetor[i] > 100) {
                printf("Valor inv lido! ");
            }
        } while (vetor[i] < 0 || vetor[i] > 100);
    }
}

// Fun‡Æo para encontrar o conte£do de uma posi‡Æo do vetor
void encontrarConteudo(int vetor[], int tamanho) {
    int posicao;
    printf("Digite uma posi‡Æo entre 0 e %d para encontrar o conte£do: ", tamanho - 1);
    scanf("%d", &posicao);
    if (posicao >= 0 && posicao < tamanho) {
        printf("Conte£do na posi‡Æo %d: %d\n", posicao, vetor[posicao]);
    } else {
        printf("Posi‡Æo inv lida!\n");
    }
}

// Fun‡Æo para encontrar a posi‡Æo em fun‡Æo do conte£do
void encontrarPosicao(int vetor[], int tamanho) {
    int conteudo;
    printf("Digite um conte£do entre 0 e 100 para encontrar a posi‡Æo: ");
    scanf("%d", &conteudo);
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] == conteudo) {
            printf("Conte£do %d encontrado na posi‡Æo %d\n", conteudo, i);
            return;
        }
    }
    printf("Conte£do %d nÆo encontrado no vetor.\n", conteudo);
}

// Fun‡Æo para calcular a tabuada da posi‡Æo x
void calcularTabuada(int vetor[], int tamanho) {
    int posicao;
    printf("Digite uma posi‡Æo entre 0 e %d para calcular a tabuada: ", tamanho - 1);
    scanf("%d", &posicao);
    if (posicao >= 0 && posicao < tamanho) {
        printf("Tabuada de %d:\n", vetor[posicao]);
        for (int i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", vetor[posicao], i, vetor[posicao] * i);
        }
    } else {
        printf("Posi‡Æo inv lida!\n");
    }
}

// Fun‡Æo para calcular a m‚dia de trˆs posi‡äes … escolha do utilizador
void calcularMediaDeTres(int vetor[], int tamanho) {
    int pos1, pos2, pos3;
    printf("Digite trˆs posi‡äes entre 0 e %d para calcular a m‚dia: ", tamanho - 1);
    scanf("%d %d %d", &pos1, &pos2, &pos3);
    if ((pos1 >= 0 && pos1 < tamanho) && (pos2 >= 0 && pos2 < tamanho) && (pos3 >= 0 && pos3 < tamanho)) {
        float media = (vetor[pos1] + vetor[pos2] + vetor[pos3]) / 3.0;
        printf("M‚dia das trˆs posi‡äes: %.2f\n", media);
    } else {
        printf("Uma ou mais posi‡äes sÆo inv lidas!\n");
    }
}

// Fun‡Æo para fazer a soma de cinco posi‡äes … escolha do utilizador
void calcularSomaDeCinco(int vetor[], int tamanho) {
    int posicoes[5];
    printf("Digite cinco posi‡äes entre 0 e %d para calcular a soma: ", tamanho - 1);
    for (int i = 0; i < 5; i++) {
        scanf("%d", &posicoes[i]);
    }
    int soma = 0;
    for (int i = 0; i < 5; i++) {
        if (posicoes[i] >= 0 && posicoes[i] < tamanho) {
            soma += vetor[posicoes[i]];
        } else {
            printf("Posi‡Æo %d inv lida!\n", posicoes[i]);
            return;
        }
    }
    printf("Soma das cinco posi‡äes: %d\n", soma);
}

int main() {
    int vetor[10];
    int tamanho = 10;
    int opcao;

    // Carregar valores no vetor
    lerValores(vetor, tamanho);

    do {
        printf("\nMenu:\n");
        printf("1. Encontrar conte£do de uma posi‡Æo\n");
        printf("2. Encontrar posi‡Æo em fun‡Æo do conte£do\n");
        printf("3. Calcular a tabuada de uma posi‡Æo\n");
        printf("4. Calcular a m‚dia de trˆs posi‡äes\n");
        printf("5. Calcular a soma de cinco posi‡äes\n");
        printf("6. Sair\n");
        printf("Escolha uma op‡Æo: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                encontrarConteudo(vetor, tamanho);
                break;
            case 2:
                encontrarPosicao(vetor, tamanho);
                break;
            case 3:
                calcularTabuada(vetor, tamanho);
                break;
            case 4:
                calcularMediaDeTres(vetor, tamanho);
                break;
            case 5:
                calcularSomaDeCinco(vetor, tamanho);
                break;
            case 6:
                printf("Saindo...At‚ breve :)\n");
                break;
            default:
                printf("Op‡Æo inv lida! Tente novamente.\n");
                break;
        }
    } while (opcao != 6);

    return 0;
}
