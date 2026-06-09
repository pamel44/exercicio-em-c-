#include <stdio.h>

void mostrarNotas(int notas[], int quantidade);
float fazerMedia(int notas[], int quantidade);
void maiorNota(int notas[], int quantidade);
void menorNota(int notas[], int quantidade);
void totalAprovados(int notas[], int quantidade);
void totalReprovados(int notas[], int quantidade);
void notasAcimaDaMedia(int notas[], int quantidade);

int main() {
    int notas[10];
    int quantidade = 0;
    int opcao;

    do {
        printf("\n===== MENU DE NOTAS =====\n");
        printf("1 - Cadastrar nota\n");
        printf("2 - Mostrar todas as notas\n");
        printf("3 - Mostrar media\n");
        printf("4 - Mostrar maior nota\n");
        printf("5 - Mostrar menor nota\n");
        printf("6 - Mostrar quantidade de aprovados\n");
        printf("7 - Mostrar quantidade de reprovados\n");
        printf("8 - Mostrar notas acima da media\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                if (quantidade < 10) {
                    printf("Digite a nota do aluno: ");
                    scanf("%d", &notas[quantidade]);

                    quantidade++;

                    printf("Nota cadastrada com sucesso!\n");
                } else {
                    printf("Limite de notas atingido.\n");
                }
            break;

            case 2:
                mostrarNotas(notas, quantidade);
            break;

            case 3:
                if (quantidade > 0) {
                    printf("Media da turma: %.2f\n", fazerMedia(notas, quantidade));
                } else {
                    printf("Nenhuma nota cadastrada.\n");
                }
            break;

            case 4:
                maiorNota(notas, quantidade);
            break;

            case 5:
                menorNota(notas, quantidade);
            break;

            case 6:
                totalAprovados(notas, quantidade);
            break;

            case 7:
                totalReprovados(notas, quantidade);
            break;

            case 8:
                notasAcimaDaMedia(notas, quantidade);
            break;

            case 0:
                printf("Encerrando o programa...\n");
            break;

            default:
                printf("Opcao invalida.\n");
            break;
        }

    } while (opcao != 0);

    return 0;
}

void mostrarNotas(int notas[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhuma nota cadastrada.\n");
    } else {
        for (int i = 0; i < quantidade; i++) {
            printf("Nota %d: %d\n", i + 1, notas[i]);
        }
    }
}

float fazerMedia(int notas[], int quantidade) {
    int soma = 0;

    for (int i = 0; i < quantidade; i++) {
        soma += notas[i];
    }

    return (float)soma / quantidade;
}

void maiorNota(int notas[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhuma nota cadastrada.\n");
    } else {
        int maior = notas[0];

        for (int i = 1; i < quantidade; i++) {
            if (notas[i] > maior) {
                maior = notas[i];
            }
        }

        printf("Maior nota: %d\n", maior);
    }
}

void menorNota(int notas[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhuma nota cadastrada.\n");
    } else {
        int menor = notas[0];

        for (int i = 1; i < quantidade; i++) {
            if (notas[i] < menor) {
                menor = notas[i];
            }
        }

        printf("Menor nota: %d\n", menor);
    }
}

void totalAprovados(int notas[], int quantidade) {
    int aprovados = 0;

    for (int i = 0; i < quantidade; i++) {
        if (notas[i] >= 6) {
            aprovados++;
        }
    }

    printf("Quantidade de aprovados: %d\n", aprovados);
}

void totalReprovados(int notas[], int quantidade) {
    int reprovados = 0;

    for (int i = 0; i < quantidade; i++) {
        if (notas[i] < 6) {
            reprovados++;
        }
    }

    printf("Quantidade de reprovados: %d\n", reprovados);
}

void notasAcimaDaMedia(int notas[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhuma nota cadastrada.\n");
    } else {
        float media = fazerMedia(notas, quantidade);

        printf("Notas acima da media:\n");

        for (int i = 0; i < quantidade; i++) {
            if (notas[i] > media) {
                printf("%d\n", notas[i]);
            }
        }
    }
}

