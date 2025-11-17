#include <stdio.h>

int timMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int a[] = {4, 9, 2, 7, 6};
    int n = 5;

    int lonNhat = timMax(a, n);

    printf("So lon nhat trong mang = %d\n", lonNhat);

    return 0;
}

