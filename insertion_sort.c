#include <stdio.h>

void insertion_sort(int *arr, int n) {
    int i, j, chave;
    for (i = 1; i < n; i++) {
        chave = arr[i]; // Elemento atual a ser inserido
        j = i - 1;
        while (j >= 0 && arr[j] > chave) { // Move os elementos maiores
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = chave; // Insere a chave na posição correta
    }
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    insertion_sort(arr, n);

    printf("Array ordenado: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}