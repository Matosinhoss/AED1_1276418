/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : 07/12/2026
Objetivo    : 
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);

        int *head = (int *)malloc((n + 1) * sizeof(int));
        int *next = (int *)malloc((m + 1) * sizeof(int));
        int *to = (int *)malloc((m + 1) * sizeof(int));
        int *indeg = (int *)calloc(n + 1, sizeof(int));
        int *queue = (int *)malloc((n + 1) * sizeof(int));

        for (int i = 1; i <= n; i++) head[i] = -1;

        for (int i = 0; i < m; i++) {
            int a, b;
            scanf("%d %d", &a, &b);
            to[i] = b;
            next[i] = head[a];
            head[a] = i;
            indeg[b]++;
        }

        int front = 0, back = 0, processed = 0;

        for (int i = 1; i <= n; i++) {
            if (indeg[i] == 0) queue[back++] = i;
        }

        while (front < back) {
            int u = queue[front++];
            processed++;
            for (int e = head[u]; e != -1; e = next[e]) {
                int v = to[e];
                if (--indeg[v] == 0) queue[back++] = v;
            }
        }

        printf(processed < n ? "SIM\n" : "NAO\n");

        free(head);
        free(next);
        free(to);
        free(indeg);
        free(queue);
    }

    return 0;
}
