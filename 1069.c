/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Miguel Matosinhos Machado
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 07/12/2026
Objetivo    : 
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    char valor;
    struct No *prox;
} No;

void empilhar(No **topo, char c) {
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL) exit(1);
    novo->valor = c;
    novo->prox = *topo;
    *topo = novo;
}

int desempilhar(No **topo) {
    if (*topo == NULL) return 0;
    No *aux = *topo;
    *topo = aux->prox;
    free(aux);
    return 1;
}

void liberar(No **topo) {
    while (*topo != NULL) desempilhar(topo);
}

int main() {
    int n, i, j;
    char linha[1005];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%s", linha);

        No *pilha = NULL;
        int diamantes = 0;

        for (j = 0; linha[j] != '\0'; j++) {
            if (linha[j] == '<') {
                empilhar(&pilha, '<');
            } else if (linha[j] == '>') {
                if (desempilhar(&pilha)) {
                    diamantes++;
                }
            }
            /* '.' é ignorado */
        }

        liberar(&pilha);
        printf("%d\n", diamantes);
    }

    return 0;
}
