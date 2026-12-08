/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 01/12/2026
Objetivo    : posfixo a partir do infixo e prefixo 
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>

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
    int c, n;
    scanf ("%d", &c);
    while (c--) {
        char pre[60], inf[60];
        scanf ("%d %s %s", &n, pre, inf);
        posfixo (n, pre, inf);
        printf ("\n");
    }
    return 0;
}
