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

void exibirFila(Fila *f) {
    for (Item *a = f->inicio; a != NULL; a = a->proximo) printf("%d ", a->chave);
    printf("\n");
}

void destruirFila(Fila *f) {
    int x;
    while (removerItem(f, &x));
}

void inverterFila(Fila *f) {
    Item *anterior = NULL;
    Item *atual = f->inicio;
    f->fim = f->inicio;
    while (atual != NULL) {
        Item *seguinte = atual->proximo;
        atual->proximo = anterior;
        anterior = atual;
        atual = seguinte;
    }
    f->inicio = anterior;
}

int main() {
    Fila f;
    inicializarFila(&f);
    inserirItem(&f, 10);
    inserirItem(&f, 20);
    inserirItem(&f, 30);
    printf("Antes: ");
    exibirFila(&f);
    inverterFila(&f);
    printf("Depois: ");
    exibirFila(&f);
    destruirFila(&f);
    return 0;
}