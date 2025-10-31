#include <stdio.h>

void mover_vertical(int casas) {
    if (casas > 0) {
        printf("Cima\n");
        mover_vertical(casas - 1);
    } else if (casas < 0) {
        printf("Baixo\n");
        mover_vertical(casas + 1);
    }

}

void mover_horizontal(int casas) {
    if (casas > 0) {
        printf("Direita\n");
        mover_horizontal(casas - 1);
    } else if (casas < 0) {
        printf("Esquerda\n");
        mover_horizontal(casas + 1);
    }
}

int main() {
    //variaveis
    int torre = 5, bispo = 5, rainha = 8, cavalo = 1, peao = 1, rei = 1;

    printf("Xadrez - Movimentos das Peças\n\n");

    // Movimentação da torre 5 casas à direita
    // Uso de recursividade para simular o movimento da torre na horizontal
    printf("Movimentos da Torre:\n");
    mover_horizontal(torre);
    printf("\n");
    printf("A Torre moveu %d casas para direita.\n", torre);
    printf("\n");

    // Movimentação do bispo 5 casas para cima e 5 casas para a direita
    // Uso de recursividade e loops aninhados para simular o movimento do bispo em diagonal
    printf("Movimentos do Bispo:\n");
    for (int i = bispo; i > 0; i--) { // i = bispo para controlar o número de casas a serem movidas na vertical
        for (int j = 1; j > 0; j--) {
            mover_horizontal(bispo - (bispo - 1)); // Move para a direita, alterado valor do bispo para 1 para demonstrar cada movimento
        }
        mover_vertical(bispo - (bispo - 1)); // Move para cima, alterado valor do bispo para 1 para demonstrar cada movimento
    }
    printf("\n");
    printf("O Bispo moveu %d casas para diagonal superior direita.\n", bispo);
    printf("\n");

    // Movimentação da rainha 8 casas para esquerda
    // Uso de recursividade para simular o movimento da rainha na horizontal
    printf("Movimentos da Rainha:\n");
    mover_horizontal(-rainha); // Move para a esquerda, usando valor negativo para simular o movimento para a esquerda
    printf("\n");
    printf("A Rainha moveu %d casas para esquerda.\n", rainha);
    printf("\n");

    // Movimentação do cavalo 2 casas para cima e 1 casa para a direita
    // Uso de loops aninhados com múltiplas variáveis e condições para simular o movimento do cavalo em "L"
    printf("Movimentos do Cavalo:\n");
    for (int i = cavalo, j = 0; i != j; (i > j) ? i-- : j++) { // Loop para controlar o número de movimentos do cavalo, com variáveis i e j para controlar o movimento em "L"
        if (i > 0) {
            mover_vertical(cavalo * 2); // Move 2 casas para cima, multiplicando o valor do cavalo por 2 para simular o movimento em "L"
            mover_horizontal(cavalo); // Move i casa para direita
        }
    }
    printf("\n");
    printf("O Cavalo moveu em 'L' %d casas para cima e %d casa para direita.\n", cavalo * 2, cavalo);
    printf("\n");

    printf("*** Fim do desafio de movimentos das peças de xadrez! ***\n");

    return 0;

}

    
 