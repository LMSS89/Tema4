//movimentos.h serve para exibir os movimentos

/*
Proteção contra inclusão dupla
Evita que o compilador inclua esse arquivo mais de uma vez
*/
#ifndef MOVIMENTOS_H
#define MOVIMENTOS_H

/*
Define o que pode ser usado pelo main.c
Esconde a lógica interna das peças
*/
int movimentoValido(char t[8][8], int x1, int y1, int x2, int y2, int turno);
void moverPeca(char t[8][8], int x1, int y1, int x2, int y2);

#endif
