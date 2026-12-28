#include <stdio.h>
#include <stdlib.h>

typedef struct Item {
    int chave;
    struct Item *proximo;
} Item;

typedef struct {
    Item *inicio;
    Item *fim;
    int tamanho;
} Fila;

void inicializarFila(Fila *f) {
    f->inicio = NULL;
    f->fim = NULL;
    f->tamanho = 0;
}

int inserirItem(Fila *f, int chave) {
    Item *novo = malloc(sizeof(Item));
    if (novo == NULL) return 0;
    novo->chave = chave;
    novo->proximo = NULL;
    if (f->fim == NULL) f->inicio = novo;
    else f->fim->proximo = novo;
    f->fim = novo;
    f->tamanho++;
    return 1;
}

int removerItem(Fila *f, int *chave) {
    Item *atual = f->inicio;
    if (atual == NULL) return 0;
    *chave = atual->chave;
    f->inicio = atual->proximo;
    if (f->inicio == NULL) f->fim = NULL;
    free(atual);
    f->tamanho--;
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

/* Move os itens de b para o final de a; b fica vazia */
void concatenarFilas(Fila *a, Fila *b) {
    if (a == b || b->inicio == NULL) return;
    if (a->inicio == NULL) a->inicio = b->inicio;
    else a->fim->proximo = b->inicio;
    a->fim = b->fim;
    a->tamanho += b->tamanho;
    inicializarFila(b);
}

int main() {
    Fila f;
    inicializarFila(&f);
    inserirItem(&f, 10);
    inserirItem(&f, 20);
    inserirItem(&f, 30);
    Fila g;
    inicializarFila(&g);
    inserirItem(&g, 40);
    inserirItem(&g, 50);
    concatenarFilas(&f, &g);
    exibirFila(&f);
    printf("Tamanho: %d\n", f.tamanho);
    destruirFila(&f);
    return 0;
}