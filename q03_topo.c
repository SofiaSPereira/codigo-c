#include <stdio.h>
#include <stdlib.h>

typedef struct Item {
    int Chave;
    struct Item *Anterior;
} Item;

typedef struct {
    int Tamanho;
    Item *Topo;
} Pilha;

void empilhar(Pilha *P, int chave) {
    Item *I = malloc(sizeof(Item));
    if (I == NULL) exit(1);
    I->Chave = chave;
    I->Anterior = P->Topo;
    P->Topo = I;
    P->Tamanho++;
}

void desempilhar(Pilha *P) {
    if (P->Topo == NULL) return;
    Item *Atual = P->Topo;
    P->Topo = Atual->Anterior;
    free(Atual);
    P->Tamanho--;
}

/* Devolve o item do topo sem remover (NULL se vazia) */
Item *Topo(Pilha *P) {
    return P->Topo;
}

int main() {
    Pilha P = {0, NULL};
    empilhar(&P, 10);
    empilhar(&P, 20);
    empilhar(&P, 30);
    printf("Topo: %d\n", Topo(&P)->Chave);
    printf("Tamanho: %d\n", P.Tamanho);
    while (P.Topo != NULL) desempilhar(&P);
    return 0;
}