/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
Data        : 27/10/2026
Objetivo    : trilhos de trem
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct vagao {
    int valor;
    struct vagao *proximo;
} vagao;

typedef struct trem {
    vagao *topo; 
} trem;

void push (trem *p, int n) {
    vagao *novo = (vagao*) malloc (sizeof(vagao));
    if (novo == NULL) {
        return;
    }
    novo->valor = n;
    novo->proximo = p->topo;
    p->topo = novo;
}

void pop(trem *p) {
    vagao *removido = p->topo;
    p->topo = p->topo->proximo;
    free(removido);
}

int main() {
    int n, atual, i, trem_a[1000], trem_b[1000];
    trem trem;
    while (scanf ("%d", &n) && n != 0) {
        while (1) {
            trem.topo = NULL;
            atual = 0;
            scanf ("%d", &trem_b[0]);
            if (trem_b[0] == 0) {
                break;
            }
            for (i = 1; i < n; i++) {
                scanf ("%d", &trem_b[i]);
            }
            for (i = 0; i < n; i++) {
                trem_a[i]= i + 1;
            }
            for (i = 0; i < n; i++) {
                push(&trem, trem_a[i]);
                while (trem.topo != NULL && trem.topo->valor == trem_b[atual]) {
                    pop(&trem);
                    atual++;
                }
            }
            if (trem.topo == NULL) {
                printf ("Yes\n");
            } else {
                printf ("No\n");
                while (trem.topo != NULL) {
                    pop(&trem);
                }
            }
        }
        printf ("\n");
    }
    return 0;
}