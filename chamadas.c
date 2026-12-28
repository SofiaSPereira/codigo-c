#include <stdio.h>

void f2() {
    printf("Inicio de f2\n");
    printf("Fim de f2\n");
}

void f1() {
    printf("Inicio de f1\n");
    f2();
    printf("Fim de f1\n");
}

int main() {
    f1();
    return 0;
}