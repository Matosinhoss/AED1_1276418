/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 06/12/2026
Objetivo    : 
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

#define MAXV 26

int adj[MAXV][MAXV];
int vis[MAXV];
int comp[MAXV];
int V;

void dfs(int u, int id) {
    vis[u] = 1;
    comp[u] = id;
    for (int v = 0; v < V; v++) {
        if (adj[u][v] && !vis[v]) {
            dfs(v, id);
        }
    }
}

int main(void) {
    int N, E;
    if (scanf("%d", &N) != 1) return 0;

    for (int caso = 1; caso <= N; caso++) {
        if (scanf("%d %d", &V, &E) != 2) break;

        memset(adj, 0, sizeof(adj));
        memset(vis, 0, sizeof(vis));
        for (int i = 0; i < MAXV; i++) comp[i] = -1;

        for (int i = 0; i < E; i++) {
            char a, b;
            if (scanf(" %c %c", &a, &b) != 2) break;
            int x = a - 'a';
            int y = b - 'a';
            if (x >= 0 && x < V && y >= 0 && y < V) {
                adj[x][y] = 1;
                adj[y][x] = 1;
            }
        }

        printf("Case #%d:\n", caso);

        int total = 0;
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, total);
                for (int j = 0; j < V; j++) {
                    if (comp[j] == total) {
                        printf("%c,", 'a' + j);
                    }
                }
                printf("\n");
                total++;
            }
        }

        printf("%d connected components\n\n", total);
    }

    return 0;
}
