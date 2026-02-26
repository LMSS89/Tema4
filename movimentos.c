//movimentos.c serve para realizar os movimentos das peças
//Aqui está o coração do xadrez

#include <ctype.h>
#include <stdlib.h>
#include "movimentos.h"

//Torre anda somente se for mesma coluna OU mesma linha
int movimentoTorre(int x1,int y1,int x2,int y2){
    return (x1==x2 || y1==y2);
}

//Bispo anda na diagonal
//Diagonal = variação igual de linha e coluna
int movimentoBispo(int x1,int y1,int x2,int y2){
    return abs(x1-x2)==abs(y1-y2);
}

//Cavalo movimenta em "L"
//Única peça que ignora caminho
int movimentoCavalo(int x1,int y1,int x2,int y2){
    int dx=abs(x1-x2), dy=abs(y1-y2);
    return (dx==2 && dy==1)||(dx==1 && dy==2);
}

//Rainha = Torre + Bispo
int movimentoRainha(int x1,int y1,int x2,int y2){
    return movimentoTorre(x1,y1,x2,y2) || movimentoBispo(x1,y1,x2,y2);
}

//Rei movimenta uma casa em qualquer direção
int movimentoRei(int x1,int y1,int x2,int y2){
    return abs(x1-x2)<=1 && abs(y1-y2)<=1;
}

//Peões brancos descem (+1)
//Peões pretos sobem (-1)
int movimentoPeao(char peca,int x1,int y1,int x2,int y2){
    int dir = isupper(peca) ? 1 : -1;
    //Movimento simples, sem captura ainda
    return (y1==y2 && x2==x1+dir);
}

//Função mais importante
int movimentoValido(char t[8][8], int x1,int y1,int x2,int y2,int turno){
    //Não permite mover casa vazia
    char p = t[x1][y1];
    if(p=='.') return 0;

    //Garante que o jogador só movimente suas peças
    if(turno==0 && !isupper(p)) return 0;
    if(turno==1 && !islower(p)) return 0;

    //Converte cada peça para maiúscula para tratar todas da mesma forma
    switch(toupper(p)){
        //Direciona para a regra correta de cada peça
        case 'T': return movimentoTorre(x1,y1,x2,y2);
        case 'B': return movimentoBispo(x1,y1,x2,y2);
        case 'C': return movimentoCavalo(x1,y1,x2,y2);
        case 'Q': return movimentoRainha(x1,y1,x2,y2);
        case 'R': return movimentoRei(x1,y1,x2,y2);
        case 'P': return movimentoPeao(p,x1,y1,x2,y2);
    }
    return 0;
}

//Move a peça e limpa a casa original
void moverPeca(char t[8][8], int x1,int y1,int x2,int y2){
    t[x2][y2]=t[x1][y1];
    t[x1][y1]='.';
}
