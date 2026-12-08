/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 11/11/2026
Objetivo    : emplementar uma arvore binária, busca, inserção, prefixo, infixo e posfixo.
Dificuldade : 
Uso de IA   : revisar e corrigir erros
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct cell {
    char letra;
    struct cell *esq;
    struct cell *dir;
};
typedef struct cell no;

no* insere(arvore *r, char letra){
     no *x, *p;
    x = r;
    no *novo = (no*) malloc (sizeof(no));
    novo->letra = letra;
    novo->esq = NULL;
    novo->dir = NULL;
    if (x == NULL) {
        r = novo;
        return r;
    } else {
        while (x != NULL) {
            if (letra > x->letra) {
                p = x;
                x = x->dir;
            } else {
                p = x;
                x = x->esq;
            }
        }
        if (letra < p->letra) {
            p->esq = novo;
        } else if (letra > p->letra) {
            p->dir = novo;
        }
    }
    return r;
}