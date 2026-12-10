#include <stdio.h>

void selectionSort(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) // Busca o índice do elemento mínimo
            if (arr[j] < arr[minIndex])
                minIndex = j;
        // Troca o elemento mínimo com o primeiro elemento não classificado
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}

int main() {
    int v[] = {64, 25, 12, 22, 11};
    int n = sizeof(v) / sizeof(v[0]);
    selectionSort(v, n);
    for (int i = 0; i < n; i++) printf("%d ", v[i]);
    printf("\n");
    return 0;
}