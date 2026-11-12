/*
 * Atividade 07 - Estruturas Repetitivas
 * Problema: tabuada
 * Aluno: João Pedro Chiquetto
 */
#include <stdio.h>

int main() {
    int n, i;

    printf("Deseja a tabuada para qual valor? ");
    scanf("%d", &n);

    /* for de 1 ate 10 mostrando n x i = resultado */
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}