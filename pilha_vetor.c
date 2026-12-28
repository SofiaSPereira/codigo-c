#include <stdio.h>

#define MAX 100

typedef struct {
    int Chave;
} Item;

typedef struct {
    Item Dados[MAX];
    int topo;
} Pilha;

void empilhar(Pilha *P, int val) {
    if (P->topo < MAX - 1) P->Dados[++(P->topo)].Chave = val;
    else printf("Stack overflow\n");
}

Item desempilhar(Pilha *P) {
    if (P->topo >= 0) return P->Dados[(P->topo)--];
    printf("Stack underflow\n");
    Item vazio = { -1 };
    return vazio;
}

int main() {
    Pilha P;
    P.topo = -1;
    empilhar(&P, 16);
    empilhar(&P, 25);
    empilhar(&P, 26);
    while (P.topo >= 0) printf("Removido: %d\n", desempilhar(&P).Chave);
    return 0;
}