/*
 * Atividade 07 - Estruturas Repetitivas
 * Problema: experiencias
 * Aluno: João Pedrp Chiquetto
 */
#include <stdio.h>

int main() {
    int n, i, quantidade;
    int coelhos = 0, ratos = 0, sapos = 0, total;
    char tipo;

    printf("Quantos casos de teste serao digitados? ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Quantidade de cobaias: ");
        scanf("%d", &quantidade);
        printf("Tipo de cobaia: ");
        scanf(" %c", &tipo); /* o espaco antes do %c ignora o Enter anterior */

        if (tipo == 'C') {
            coelhos += quantidade;
        } else if (tipo == 'R') {
            ratos += quantidade;
        } else if (tipo == 'S') {
            sapos += quantidade;
        }
    }

    total = coelhos + ratos + sapos;

    printf("\nRELATORIO FINAL:\n");
    printf("Total: %d cobaias\n", total);
    printf("Total de coelhos: %d\n", coelhos);
    printf("Total de ratos: %d\n", ratos);
    printf("Total de sapos: %d\n", sapos);

    if (total > 0) { /* evita divisao por zero */
        printf("Percentual de coelhos: %.2f %%\n", (double)coelhos * 100.0 / total);
        printf("Percentual de ratos: %.2f %%\n", (double)ratos * 100.0 / total);
        printf("Percentual de sapos: %.2f %%\n", (double)sapos * 100.0 / total);
    } else {
        printf("Percentual de coelhos: 0.00 %%\n");
        printf("Percentual de ratos: 0.00 %%\n");
        printf("Percentual de sapos: 0.00 %%\n");
    }

    return 0;
}