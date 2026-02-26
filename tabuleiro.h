//tabuleiro.h serve para exibição do tabuleiro

#ifndef TABULEIRO_H
#define TABULEIRO_H
/*
Proteção contra inclusão dupla
Evita que o compilador inclua esse arquivo mais de uma vez
*/

void inicializarTabuleiro(char t[8][8]);
void mostrarTabuleiro(char t[8][8]);
/*
Protótipos das funções
Informa para o compilador que as funções existem, mesmo que estejam em outro arquivo.
*/

#endif
//fecha a proteção
