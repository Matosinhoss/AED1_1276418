/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 21/11/2026
Objetivo    : inserir elementos em uma arvore binaria de busca
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

struct cell {
    int valor;
    struct cell *esq;
    struct cell *dir;
};
typedef struct cell no;

no* insere(no *r, int n) {
    no *atual = NULL, *x = r;
    no *novo = (no*) malloc (sizeof(no));
    novo->valor = n;
    novo->esq = NULL;
    novo->dir = NULL;
    if (x == NULL) {
        return novo;
    } else {
        while (x != NULL) {
            if (n > x->valor) {
                atual = x;
                x = x->dir;
            } else {
                atual = x;
                x = x->esq;
            }
        } if (n > atual->valor) {
            atual->dir = novo;
        } else {
            atual->esq = novo;
        }
    }
    return r;
}

void infixa(no *r, int *primeiro) {
    if (r != NULL) {
        infixa(r->esq, primeiro);
        if (*primeiro == 1) {
            printf ("%d", r->valor);
            *primeiro = 0;
        } else {
            printf (" %d", r->valor);
        }
        infixa (r->dir, primeiro);
    }
}

void prefixa(no *r, int *primeiro) {
    if (r != NULL) {
        if (*primeiro == 1) {
            printf ("%d", r->valor);
            *primeiro = 0;
        } else {
            printf (" %d", r->valor);
        }
        prefixa(r->esq, primeiro);
        prefixa(r->dir, primeiro);
    }
}

void posfixa(no *r, int *primeiro) {
    if (r != NULL) {
        posfixa(r->esq, primeiro);
        posfixa(r->dir, primeiro);
        if (*primeiro == 1) {
            printf ("%d", r->valor);
            *primeiro = 0;
        } else {
            printf (" %d", r->valor);
        }
    }
}

void libera(no *r) {
    if (r != NULL) {
        libera (r->esq);
        libera (r->dir);
        free(r);
    }
}

int main () {
    int c, N, n, primeiro;
    no *raiz;
    scanf ("%d", &c);
    for (int i = 0; i < c; i++) {
        scanf ("%d", &N);
        raiz = NULL;
        for (int j = 0; j < N; j++) {
            scanf ("%d", &n);
            raiz = insere (raiz, n);
        }
        printf ("Case %d:\n", i + 1);
        primeiro = 1;
        printf ("Pre.: ");
        prefixa (raiz, &primeiro); 
        printf ("\n");
        primeiro = 1;
        printf ("In..: ");
        infixa (raiz, &primeiro);
        printf ("\n");
        primeiro = 1;
        printf ("Post: ");
        posfixa (raiz, &primeiro);
        printf ("\n\n");
        libera (raiz);
    }
    return 0;
}
