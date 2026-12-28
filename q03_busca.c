#include <stdio.h>
#include <stdlib.h>

typedef struct Item {
    int chave;
    struct Item *proximo;
} Item;

typedef struct {
    Item *inicio;
    Item *fim;
} Fila;

void inicializarFila(Fila *f) {
    f->inicio = NULL;
    f->fim = NULL;
}

int inserirItem(Fila *f, int chave) {
    Item *novo = malloc(sizeof(Item));
    if (novo == NULL) return 0;
    novo->chave = chave;
    novo->proximo = NULL;
    if (f->fim == NULL) f->inicio = novo;
    else f->fim->proximo = novo;
    f->fim = novo;
    return 1;
}

int removerItem(Fila *f, int *chave) {
    Item *atual = f->inicio;
    if (atual == NULL) return 0;
    *chave = atual->chave;
    f->inicio = atual->proximo;
    if (f->inicio == NULL) f->fim = NULL;
    free(atual);
    return 1;
}

void destruirFila(Fila *f) {
    int x;
    while (removerItem(f, &x));
}

int estaNaFila(Fila *f, int chave) {
    for (Item *a = f->inicio; a != NULL; a = a->proximo)
        if (a->chave == chave) return 1;
    return 0;
}

int main() {
    Fila f;
    inicializarFila(&f);
    inserirItem(&f, 10);
    inserirItem(&f, 20);
    inserirItem(&f, 30);
    printf("20 esta na fila? %s\n", estaNaFila(&f, 20) ? "Sim" : "Nao");
    printf("50 esta na fila? %s\n", estaNaFila(&f, 50) ? "Sim" : "Nao");
    destruirFila(&f);
    return 0;
}