#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void jogadarobo(char tab[][3], char escolhar, char escolhaj, int *jog) {
    int errado = 1;
    do {

        int n = rand() % 9;
        int i = n / 3;
        int j = n % 3;
        if ((tab[i][j] != escolhaj) && (tab[i][j] != escolhar)) {
            tab[i][j] = escolhar;
            errado = 0;
            (*jog)++;
        }
    } while (errado);

    return;
}
int jogadaplayer(char c, char tab[][3], char esc, int *jog) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (tab[i][j] == esc) {
                tab[i][j] = c;
                (*jog)++;
                return 0;
            }
        }
    }
    return 1;
}
int alguemganhou(char m[][3], char *fim) {
    for (int i = 0; i < 3; i++) {
        if ((m[i][0] == m[i][1]) && (m[i][0] == m[i][2])) {
            *fim = m[i][0];
            return 1;
        }
    }
    for (int j = 0; j < 3; j++) {
        if ((m[0][j] == m[1][j]) && (m[1][j] == m[2][j])) {
            *fim = m[0][j];
            return 1;
        }
    }
    if ((m[0][0] == m[1][1]) && (m[1][1] == m[2][2])) {
        *fim = m[0][0];
        return 1;
    }
    if ((m[0][2] == m[1][1]) && (m[1][1] == m[2][0])) {
        *fim = m[0][2];
        return 1;
    }
    return 0;
}
void printatabuleiro(char tab[][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf(" %c", tab[i][j]);
        }
        printf("\n");
    }
}
int main() {
    char tabuleiro[3][3];
    int jogando = 1;
    char escolhaj;
    char escolharobo;
    char casajogada;
    while (jogando) {

        printf("Escolha 1 para jogar\n");
        printf("Escolha 0 para sair\n");
        scanf("%d", &jogando);
        if (jogando == 0) {
            return 0;
        }
        char num = '1';
        srand(time(NULL));
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                tabuleiro[i][j] = num;
                num++;
            }
        }
        int v;
        int partida = 1;
        int jogadas = 0;
        int *j = &jogadas;
        char fim = 'A';
        char *pfim = &fim;
        printf("Escolha X ou O:\n");
        getchar();
        scanf("%c", &escolhaj);
        if (escolhaj == 'X') {
            escolharobo = 'O';
        } else
            escolharobo = 'X';
        while (partida) {
            alguemganhou(tabuleiro, pfim);
            if (fim == escolhaj) {
                printf("VOCE VENCEU!\n");
                printatabuleiro(tabuleiro);
                partida = 0;
                break;
            }

            if (jogadas == 9) {
                printf("DEU VELHA!\n");
                printatabuleiro(tabuleiro);
                partida = 0;
                break;
            } else if (fim == escolharobo) {
                printf("VOCE PERDEU :/\n");
                printatabuleiro(tabuleiro);
                partida = 0;
                break;
            }

            printf("Em qual casa voce quer jogar?\n");
            printatabuleiro(tabuleiro);
            getchar();
            scanf("%c", &casajogada);
            do{
             v = jogadaplayer(escolhaj, tabuleiro, casajogada, j);
             if(v){
                getchar();
                scanf("%c", &casajogada);
             }
            } while(v);
            alguemganhou(tabuleiro, pfim);
            if (fim == escolhaj) {
                printf("VOCE VENCEU!\n");
                printatabuleiro(tabuleiro);
                partida = 0;
                break;
            }

            if (jogadas == 9) {
                printf("DEU VELHA!\n");
                printatabuleiro(tabuleiro);
                partida = 0;
                break;
            } else if (fim == escolharobo) {
                printf("VOCE PERDEU :/\n");
                printatabuleiro(tabuleiro);
                partida = 0;
                break;
            }

            jogadarobo(tabuleiro, escolharobo, escolhaj, j);
        }
    }
    return 0;
}
