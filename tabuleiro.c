//tabuleiro.c serve para a criação do tabuleiro
/*
P = Peão Branco
T = Torre Branca
C = Cavalo Branco
B = Bispo Branco
Q = Rainha Branca
R = Rei Branco
p = Peão Preto
t = Torre Preta
c = Cavalo Preto
b = Bispo Preto
q = Rainha Preta
r = Rei Preto
. = Casa Vazia
*/

#include <stdio.h>
#include "tabuleiro.h"

//Recebe o tabuleiro (matriz 8x8) por referência
void inicializarTabuleiro(char t[8][8]) {
    //Define as posições iniciais das peças, explicadas acima
    char inicial[8][8] = {
        {'T','C','B','Q','R','B','C','T'},
        {'P','P','P','P','P','P','P','P'},
        {'.','.','.','.','.','.','.','.'},
        {'.','.','.','.','.','.','.','.'},
        {'.','.','.','.','.','.','.','.'},
        {'.','.','.','.','.','.','.','.'},
        {'p','p','p','p','p','p','p','p'},
        {'t','c','b','q','r','b','c','t'}
    };
    //Copia a matriz inicial para o tabuleiro real
    for(int i=0;i<8;i++)
        for(int j=0;j<8;j++)
            t[i][j] = inicial[i][j];
}

void mostrarTabuleiro(char t[8][8]) {
    //Mostra os índices das colunas (facilita a movimentação)
    printf("\n  0 1 2 3 4 5 6 7\n");
    for(int i=0;i<8;i++) {
        //Mostra os índices das linhas (facilita a movimentação)
        printf("%d ", i);
        for(int j=0;j<8;j++) {
            //Imprime cada peça do tabuleiro
            printf("%c ", t[i][j]);
        }
        printf("\n");
    }
}
