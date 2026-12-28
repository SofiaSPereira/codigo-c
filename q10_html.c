#include <stdio.h>
#include <string.h>

#define MAX 100

void validar(const char *html) {
    char pilha[MAX][20];
    int topo = -1, erros = 0;

    for (const char *p = strchr(html, '<'); p != NULL; p = strchr(p + 1, '<')) {
        int fecha = p[1] == '/';
        char tag[20];
        if (sscanf(p + 1 + fecha, "%19[a-zA-Z0-9]", tag) != 1) continue;
        if (!strcmp(tag, "br") || !strcmp(tag, "img") || !strcmp(tag, "hr") ||
            !strcmp(tag, "input") || !strcmp(tag, "meta") || !strcmp(tag, "link")) continue;

        if (!fecha) {
            if (topo < MAX - 1) strcpy(pilha[++topo], tag);
            continue;
        }
        int i = topo;
        while (i >= 0 && strcmp(pilha[i], tag) != 0) i--;
        if (i < 0) {
            printf("</%s> fechada sem ter sido aberta\n", tag);
            erros++;
            continue;
        }
        while (topo > i) {
            printf("<%s> nao foi fechada\n", pilha[topo--]);
            erros++;
        }
        topo--;
    }
    while (topo >= 0) {
        printf("<%s> nao foi fechada\n", pilha[topo--]);
        erros++;
    }
    printf("%s\n", erros ? "HTML desbalanceado" : "HTML balanceado");
}

int main() {
    validar("<html><head><title>Exemplo</title></head>"
            "<body><div><h1>Bem-vindo ao site</h1>"
            "<p>Esta e uma secao de teste.</div></html>");
    return 0;
}