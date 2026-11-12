/*
 * Atividade 07 - Estruturas Repetitivas
 * Problema: soma_impares
 * Aluno: João Pedro Chiquetto
 */
#include <stdio.h>

int main() {
    int x, y, menor, maior, i, soma = 0;

    printf("Digite dois numeros:\n");
    scanf("%d", &x);
    scanf("%d", &y);

    /* descobre qual e o menor e qual e o maior (ordem qualquer) */
    if (x < y) {
        menor = x;
        maior = y;
    } else {
        menor = y;
        maior = x;
    }

    /* percorre apenas os numeros ENTRE os dois (sem incluir eles) */
    for (i = menor + 1; i < maior; i++) {
        if (i % 2 != 0) { /* funciona tambem para negativos */
            soma += i;
        }
    }

    printf("SOMA DOS IMPARES = %d\n", soma);

    return 0;
}