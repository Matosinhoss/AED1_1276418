/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 07/12/2026
Objetivo    : 
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

#define MAXN 260
#define INF 1000000000

int n, m, c, k;
int g[MAXN][MAXN];
int dist[MAXN];
int vis[MAXN];

int dijkstra(int orig, int dest) {
    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        vis[i] = 0;
    }
    dist[orig] = 0;

    for (int it = 0; it < n; it++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!vis[i] && (u == -1 || dist[i] < dist[u]))
                u = i;

        if (u == -1 || dist[u] == INF) break;
        vis[u] = 1;
        if (u == dest) break;

        for (int v = 0; v < n; v++) {
            if (g[u][v] != INF && dist[u] + g[u][v] < dist[v])
                dist[v] = dist[u] + g[u][v];
        }
    }
    return dist[dest];
}

static void add(int u, int v, int p) {
    if (p < g[u][v]) g[u][v] = p;
}

int main(void) {
    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4) {
        if (n == 0 && m == 0 && c == 0 && k == 0) break;

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                g[i][j] = INF;

        for (int i = 0; i < m; i++) {
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);

            if (u >= c && v >= c) {            /* ambas fora da rota */
                add(u, v, p);
                add(v, u, p);
            } else if (u >= c && v < c) {      /* só entra na rota */
                add(u, v, p);
            } else if (u < c && v >= c) {      /* só entra na rota */
                add(v, u, p);
            } else if (abs(u - v) == 1) {      /* consecutivas na rota */
                add(u, v, p);
                add(v, u, p);
            }
        }

        printf("%d\n", dijkstra(k, c - 1));
    }
    return 0;
}
