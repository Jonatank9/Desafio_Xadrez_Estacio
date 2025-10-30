#include <stdio.h>

int main() {
    //variaveis
    int torre, bispo, rainha, cavalo, peao, rei;
    
    //movimentação da torre 5 casas para direita
    printf("Movimentação da Torre:\n");
    torre = 0;
    while (torre < 5) {
        printf("Direita\n");
        torre++;
    }
    printf("\n");

    //movimentação do bispo 5 casas na diagonal superior direita
    printf("Movimentação do Bispo:\n");
    bispo = 0;
    do {
        printf("Cima\n");
        printf("Direita\n");
        bispo++;
    } while (bispo < 5);
    printf("\n");

    //movimentação da rainha 8 casas para esquerda
    printf("Movimentação da Rainha:\n");
    for (rainha = 0; rainha < 8; rainha++) {
        printf("Esquerda\n");
    }
    printf("\n");

    printf ("fim do teste nível novato\n");

    return 0;
}