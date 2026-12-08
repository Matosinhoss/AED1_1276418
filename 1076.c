/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 07/12/2026
Objetivo    : labirinto de grafos
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

int grafo[49][49], visitado[49]; 

int dfs (int u) {
    int v, movimentos = 0;
    visitado[u] = 1;
    for (v = 0; v < 49; v++) {
        if (grafo[u][v] && !visitado[v]) {
            movimentos += 2 + dfs(v);
        }
    }
    return movimentos;
}

int main(void) {
    int t, n, v, a, x, y;
    if (scanf("%d", &t) != 1) return 0;
    while (t--) {
        scanf("%d %d %d", &n, &v, &a);
        memset(grafo, 0, sizeof grafo);        /* limpa o caso anterior */
        memset(visitado, 0, sizeof visitado);
        while (a--) {
            scanf("%d %d", &x, &y);
            grafo[x][y] = grafo[y][x] = 1;     /* não direcionado */
        }
        printf("%d\n", dfs(n));
    }
    return 0;
}
