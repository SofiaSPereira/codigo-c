#include <stdio.h>

int balanceada(const char *e) {
    char pilha[200];
    int topo = -1;
    for (; *e; e++) {
        if (*e == '(' || *e == '[' || *e == '{') {
            if (topo == 199) return 0;
            pilha[++topo] = *e;
        } else if (*e == ')' || *e == ']' || *e == '}') {
            char abre = *e == ')' ? '(' : *e == ']' ? '[' : '{';
            if (topo < 0 || pilha[topo--] != abre) return 0;
        }
    }
    return topo == -1;
}

void testar(const char *e) {
    printf("%s -> %s\n", e, balanceada(e) ? "valido" : "invalido");
}

int main() {
    testar("a + (b * [c - d])");
    testar("{(a+b])");
    return 0;
}