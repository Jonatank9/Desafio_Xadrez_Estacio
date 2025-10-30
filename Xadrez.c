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
    printf("A torre moveu %d casas para a direita.\n", torre); // total de casas movidas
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
    printf("O bispo moveu %d casas na diagonal superior direita.\n", bispo); // total de casas movidas
    printf("\n");

    //movimentação da rainha 8 casas para esquerda
    printf("Movimentação da Rainha:\n");
    for (rainha = 0; rainha < 8; rainha++) {
        printf("Esquerda\n");
    }
    printf("\n");
    printf("A rainha moveu %d casas para a esquerda.\n", rainha); // total de casas movidas
    printf("\n");

    //movimentação do cavalo em "L" 2 casas para baixo e 1 para esquerda
    printf("Movimentação do Cavalo:\n");
    cavalo = 0;
    while (cavalo < 1) {
        for (int i = 0; i < 2; i++) { // criado uma variavel temporaria para o loop
            printf("Baixo\n");
        }
        printf("Esquerda\n");
        cavalo++;
    }
    printf("\n");
    printf("O cavalo moveu em 'L' 2 casas para baixo e 1 para esquerda.\n"); // total de casas movidas
    printf("\n");

    printf("Fim do teste nível avançado.\n");

    return 0;
}