#include <stdio.h>

int main() {
    // ==============================
    // Simulação de Movimentos em Xadrez
    // Peças: Torre, Bispo e Rainha
    // ==============================

    // ---------- TORRE ----------
    // Movimento: 5 casas para a direita
    // Estrutura de repetição: FOR
    int movimentoTorre = 5;
    printf("Movimento da Torre:\n");

    for (int i = 1; i <= movimentoTorre; i++) {
        printf("Casa %d: Direita\n", i);
    }

    printf("\n"); // Linha em branco para separar as saídas

    // ---------- BISPO ----------
    // Movimento: 5 casas na diagonal (cima e direita)
    // Estrutura de repetição: WHILE
    int movimentoBispo = 5;
    int contadorBispo = 1;
    printf("Movimento do Bispo:\n");

    while (contadorBispo <= movimentoBispo) {
        printf("Casa %d: Cima e Direita\n", contadorBispo);
        contadorBispo++;
    }

    printf("\n");

    // ---------- RAINHA ----------
    // Movimento: 8 casas para a esquerda
    // Estrutura de repetição: DO-WHILE
    int movimentoRainha = 8;
    int contadorRainha = 1;
    printf("Movimento da Rainha:\n");

    do {
        printf("Casa %d: Esquerda\n", contadorRainha);
        contadorRainha++;
    } while (contadorRainha <= movimentoRainha);

    printf("\nSimulacao concluida!\n");

    return 0;
}
