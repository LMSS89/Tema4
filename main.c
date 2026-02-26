//main.c controla o jogo (loop, turnos, entrada dos jogadores)

#include <stdio.h>
#include "tabuleiro.h"
#include "movimentos.h"

int main() {
    char tabuleiro[8][8];
    int turno = 0; // 0 = brancas | 1 = pretas

    //Coloca todas as pelas no lugar inicial
    inicializarTabuleiro(tabuleiro);

    //Loop infinito, o jogo roda até fechar o terminal
    while(1){
        //Atualiza a tela
        mostrarTabuleiro(tabuleiro);
        printf("\nTurno: %s\n", turno==0?"Brancas":"Pretas");

        int x1,y1,x2,y2;
        printf("Origem (linha coluna): ");
        //Jogador escolhe a origem
        scanf("%d %d",&x1,&y1);
        printf("Destino (linha coluna): ");
        //Jogador escolhe o destino
        scanf("%d %d",&x2,&y2);

        //Verifica: Turno, Tipo da peça, regra de movimento
        if(movimentoValido(tabuleiro,x1,y1,x2,y2,turno)){
            //Executa o movimento
            moverPeca(tabuleiro,x1,y1,x2,y2);
            //Troca o turno
            turno = !turno;
        } else {
            //Mensagem de erro simples, avisa que aquela peça não pode realizar 
            //aquele movimento
            printf("Movimento inválido!\n");
        }
    }
    return 0;
}
