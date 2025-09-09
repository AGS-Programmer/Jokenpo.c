#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {

    int escolhaJogador, escolhaComputador;
    srand(time(0));

    printf("** Jogo de Jokenpô **\n");
    printf( "\n");
    printf("Escolha uma opção: \n");
    printf("1. Pedra\n");
    printf("2. Papel\n");
    printf("3. Tesoura\n");
    printf( "\n");
    printf("Escolha: ");
    scanf("%d", &escolhaJogador);

    escolhaComputador = rand() % 3 + 1; //Para o computador poder escolher opção 1, 2 ou 3 e não escolher o 0.

    switch(escolhaJogador) {
    case 1:
        printf("Jogador: Pedra\n");
        break;
    case 2:
        printf("Jogador: Papel\n");
        break;
    case 3: 
        printf("Jogador: Tesoura\n");
        break;
    default:
        printf("Opção inválida!\n");
        break;
    }

    switch(escolhaComputador) {
    case 1:
        printf("Computador: Pedra\n");
        break;
    case 2:
        printf("Computador: Papel\n");
        break;
    case 3: 
        printf("Computador: Tesoura\n");
        break;  
    }

    //Lógica do Jogo
    if (escolhaComputador == escolhaJogador) {
        printf("\n");
        printf("Empate!\n");
    } else if ((escolhaJogador == 1) && (escolhaComputador == 3) ||
              (escolhaJogador == 2) && (escolhaComputador == 1) ||
              (escolhaJogador == 3) && (escolhaComputador == 2)) {
        printf("\n");
        printf("Parabéns, você ganhou!\n");
    } else {
        printf("\n");
        printf("Infelizmente você perdeu!\n");
    }
              
    return 0;

    }
