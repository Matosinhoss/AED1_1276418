/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 05/12/2026
Objetivo    : 
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    int valor;
    struct No *esq, *dir;
} No;

No *inserir(No *raiz, int v) {
    if (raiz == NULL) {
        No *novo = (No *)malloc(sizeof(No));
        novo->valor = v;
        novo->esq = novo->dir = NULL;
        return novo;
    }
    if (v < raiz->valor)
        raiz->esq = inserir(raiz->esq, v);
    else if (v > raiz->valor)
        raiz->dir = inserir(raiz->dir, v);
    return raiz;
}

int buscar(No *raiz, int v) {
    while (raiz != NULL) {
        if (v == raiz->valor) return 1;
        raiz = (v < raiz->valor) ? raiz->esq : raiz->dir;
    }
    return 0;
}

No *maximo(No *raiz) {
    while (raiz->dir != NULL) raiz = raiz->dir;
    return raiz;
}

No *remover(No *raiz, int v) {
    if (raiz == NULL) return NULL;
    if (v < raiz->valor) {
        raiz->esq = remover(raiz->esq, v);
    } else if (v > raiz->valor) {
        raiz->dir = remover(raiz->dir, v);
    } else {
        if (raiz->esq == NULL) {
            No *tmp = raiz->dir;
            free(raiz);
            return tmp;
        }
        if (raiz->dir == NULL) {
            No *tmp = raiz->esq;
            free(raiz);
            return tmp;
        }
        No *ant = maximo(raiz->esq);   // antecessor
        raiz->valor = ant->valor;
        raiz->esq = remover(raiz->esq, ant->valor);
    }
    return raiz;
}

int primeiro;

void imprimir(int v) {
    if (!primeiro) printf(" ");
    printf("%d", v);
    primeiro = 0;
}

void infixa(No *r) {
    if (!r) return;
    infixa(r->esq);
    imprimir(r->valor);
    infixa(r->dir);
}

void prefixa(No *r) {
    if (!r) return;
    imprimir(r->valor);
    prefixa(r->esq);
    prefixa(r->dir);
}

void posfixa(No *r) {
    if (!r) return;
    posfixa(r->esq);
    posfixa(r->dir);
    imprimir(r->valor);
}

int main() {
    No *raiz = NULL;
    char cmd[16];
    int v;

    while (scanf("%s", cmd) != EOF) {
        if (strcmp(cmd, "I") == 0) {
            scanf("%d", &v);
            raiz = inserir(raiz, v);
        } else if (strcmp(cmd, "P") == 0) {
            scanf("%d", &v);
            if (buscar(raiz, v))
                printf("%d existe\n", v);
            else
                printf("%d nao existe\n", v);
        } else if (strcmp(cmd, "R") == 0) {
            scanf("%d", &v);
            raiz = remover(raiz, v);
        } else if (strcmp(cmd, "INFIXA") == 0) {
            primeiro = 1;
            infixa(raiz);
            printf("\n");
        } else if (strcmp(cmd, "PREFIXA") == 0) {
            primeiro = 1;
            prefixa(raiz);
            printf("\n");
        } else if (strcmp(cmd, "POSFIXA") == 0) {
            primeiro = 1;
            posfixa(raiz);
            printf("\n");
        }
    }
    return 0;
}
