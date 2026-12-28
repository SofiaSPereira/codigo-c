#include <stdio.h>

#define MAX 100

typedef struct {
    int chave;
} Item;

typedef struct {
    Item dados[MAX];
    int inicio;
    int fim;
    int tamanho;
} Fila;

void inicializarFila(Fila *f) {
    f->inicio = 0;
    f->fim = 0;
    f->tamanho = 0;
}

int filaCheia(Fila *f) {
    return f->fim == MAX; /* fila simples: nao reaproveita posicoes */
}

int filaVazia(Fila *f) {
    return f->tamanho == 0;
}

int inserirItem(Fila *f, Item x) {
    if (filaCheia(f)) return 0;
    f->dados[f->fim] = x;
    f->fim = f->fim + 1;
    f->tamanho++;
    return 1;
}

int removerItem(Fila *f, Item *x) {
    if (filaVazia(f)) return 0;
    *x = f->dados[f->inicio];
    f->inicio = f->inicio + 1;
    f->tamanho--;
    return 1;
}

int main() {
    Fila f;
    inicializarFila(&f);
    Item i1 = {10};
    Item i2 = {20};
    Item i3 = {30};
    inserirItem(&f, i1);
    inserirItem(&f, i2);
    inserirItem(&f, i3);
    Item removido;
    while (removerItem(&f, &removido)) printf("Removido: %d\n", removido.chave);
    return 0;
}
