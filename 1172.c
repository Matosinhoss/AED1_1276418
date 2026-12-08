/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 03/12/2026
Objetivo    : ler um vetor e alterar zeros e negativos para 1. treinar ponteiros
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main () {
    int *x = malloc (10 * sizeof(int));
    int *p;
    for (p = x; p < x + 10; p++) {
        scanf ("%d", p);
        if (*p <= 0) *p = 1;
        printf ("X[%d] = %d\n", (int)(p - x), *p);
    }
    free(x);
    return 0;
}
