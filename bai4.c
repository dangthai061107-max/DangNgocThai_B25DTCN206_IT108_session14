#include <stdio.h>

void inMang(int arr[], int n) {
    printf("Cac phan tu trong mang la: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    inMang(arr, n);

    return 0;
}

