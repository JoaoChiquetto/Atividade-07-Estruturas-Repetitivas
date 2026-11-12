/*
 * Atividade 07 - Estruturas Repetitivas
 * Problema: crescente
 * Aluno: João Pedro Chqiueto
 */
#include <stdio.h>

int main() {
    int x, y;

    printf("Digite dois numeros:\n");
    scanf("%d", &x);
    scanf("%d", &y);

    /* repete enquanto os dois numeros forem difrentes */
    while (x != y) {
        if (x < y) {
            printf("CRESCENTE!\n");
        } else {
            printf("DECRESCENTE!\n");
        }

        printf("Digite outros dois numeros:\n");
        scanf("%d", &x);
        scanf("%d", &y);
    }

    return 0;
}