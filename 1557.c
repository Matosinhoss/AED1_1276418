/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 03/12/2026
Objetivo    : alocar dinamicamente uma matriz quadrada desgraçada
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int **aloca_matriz(int n) {
    int **m = malloc (n * sizeof(*m));
    if (m == NULL) return NULL;
    for (int i = 0; i < n; i++) {
        m[i] = malloc (n * sizeof(*m[i]));
        if (m[i] == NULL) {
            while (i > 0) free(m[--i]);
            free(m);
            return NULL;
        }
    }
    return m;
}

void preenche_matriz(int **m, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            m[i][j] = pow(2, i + j);
        }
    }
}

void imprime_matriz(int **m, int n) {
    int largura = snprintf(NULL, 0, "%d", m[n-1][n-1]);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) printf(" ");
            printf("%*d", largura, m[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void libera (int **m, int n) {
    for (int i = 0; i < n; i++) free(m[i]);
    free (m);
}

int main () {
    int n;
    while (scanf ("%d", &n) == 1 && n != 0) {
        int **m = aloca_matriz (n);
        preenche_matriz (m, n);
        imprime_matriz (m, n);
        libera (m, n);
    }
    return 0;
}
