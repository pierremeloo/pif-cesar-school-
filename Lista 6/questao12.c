#include <stdio.h>

void imprimeTabuleiro(char tab[3][3]);
int verificaVencedor(char tab[3][3], char jogador);

int main ()
{

    char tab[3][3];
    char jogador = 'X';
    int linha;
    int coluna;
    int jogadas = 0;
    int i;
    int j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    imprimeTabuleiro(tab);

    while (1) {
        printf("Jogador %c, digite a linha e a coluna (0 a 2): ", jogador);
        scanf("%d %d", &linha, &coluna);

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao fora do tabuleiro!\n");
            continue;
        }

        if (tab[linha][coluna] != ' ') {
            printf("Posicao ja ocupada!\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        jogadas++;

        imprimeTabuleiro(tab);

        if (verificaVencedor(tab, jogador) == 1) {
            printf("Jogador %c venceu!\n", jogador);
            break;
        }

        if (jogadas == 9) {
            printf("Deu velha! Empate.\n");
            break;
        }

        if (jogador == 'X') {
            jogador = 'O';
        } else {
            jogador = 'X';
        }
    }

    return 0;
}

void imprimeTabuleiro(char tab[3][3])
{
    int i;

    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

int verificaVencedor(char tab[3][3], char jogador)
{
    int i;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] == jogador && tab[i][1] == jogador && tab[i][2] == jogador) {
            return 1;
        }
        if (tab[0][i] == jogador && tab[1][i] == jogador && tab[2][i] == jogador) {
            return 1;
        }
    }

    if (tab[0][0] == jogador && tab[1][1] == jogador && tab[2][2] == jogador) {
        return 1;
    }

    if (tab[0][2] == jogador && tab[1][1] == jogador && tab[2][0] == jogador) {
        return 1;
    }

    return 0;
}
