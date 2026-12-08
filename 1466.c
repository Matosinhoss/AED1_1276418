/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 02/12/2026
Objetivo    : 
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

struct celula {
    int num;
    struct celula *esq;
    struct celula *dir;
};
typedef struct celula no;

no* insere (no *r, int num) {
    no *atual = NULL, *x = r;
    no *novo = (no*) malloc (sizeof(no));
    novo->num = num;
    novo->esq = NULL;
    novo->dir = NULL;
    if (r == NULL) {
        return novo;
    } else {
        while (x != NULL) {
            atual = x;
            if (x->num > num) x = x->esq;
            else x = x->dir;
        }
        if (atual->num > num) atual->esq = novo;
        else atual->dir = novo;
    }
    return r;
}

void bsf (no *r) {
    no *fila[500];
    int inicio = 0, fim = 0, primeiro = 1;
    if (r == NULL) return;
    fila[fim++] = r;
    while (inicio < fim) {
        no *atual = fila[inicio++];
        if (primeiro == 1) {
            printf ("%d", atual->num);
            primeiro = 0;
        } else printf (" %d", atual->num);
        if (atual->esq) fila[fim++] = atual->esq;
        if (atual->dir) fila[fim++] = atual->dir;
    }
    printf ("\n");
}

void libera (no *r) {
    if (r) {
        libera (r->esq);
        libera (r->dir);
        free(r);
    }
}

int main() {
    int c, i;
    no *arvore;
    scanf ("%d", &c);
    for (i = 1; i <= c; i++) {
        printf ("Case %d:\n", i);
        arvore = NULL;
        int n, m;
        scanf ("%d", &n);
        while (n--) {
            scanf ("%d", &m);
            arvore = insere (arvore, m);  
        }
        bsf (arvore);
        printf ("\n");
        libera (arvore);
    }
    return 0;
}
