#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *Esquerdo;
    struct No *Direito;
} No;

No *CriarNo(int chave) {
    No *n = malloc(sizeof(No));
    if (n == NULL) exit(1);
    n->valor = chave;
    n->Esquerdo = NULL;
    n->Direito = NULL;
    return n;
}

int main() {
    No *n = CriarNo(10);
    printf("No criado com valor %d\n", n->valor);
    free(n);
    return 0;
}