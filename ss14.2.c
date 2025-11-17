#include <stdio.h>

void inMang(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {1, 5, 9, 3, 7};
    int n = 5;

    printf("Cac phan tu trong mang: ");
    inMang(a, n);

    return 0;
}

