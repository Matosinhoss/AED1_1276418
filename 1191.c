/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 01/12/2026
Objetivo    : posfixo a partir do infixo e prefixo 
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

void posfixo(int nos, char pre[], char inf[]) {
    if (nos == 0) {
        return;
    }
    int i = 0;
    char raiz = pre[0];
    while (inf[i] != raiz) {
        i++;
    }
    posfixo (i, pre + 1, inf);
    posfixo (nos - i - 1, pre + 1 + i, inf + i + 1);
    printf ("%c", raiz);
}

int main () {
    char pre[30], inf[30];
    while (scanf ("%s %s", pre, inf) == 2) {
        int n = strlen (pre);
        posfixo (n, pre, inf);
        printf ("\n");
    }
    return 0;
}
