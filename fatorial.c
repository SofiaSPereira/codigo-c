#include <stdio.h>

int fat(int N) {
    if (N == 0 || N == 1) return 1;
    return N * fat(N - 1);
}

int main() {
    printf("4! = %d\n", fat(4));
    return 0;
}