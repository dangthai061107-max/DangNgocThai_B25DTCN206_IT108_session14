#include <stdio.h>

int timMax(int arr[], int n) {
    int max = arr[0]; 

    for(int i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i]; 
        }
    }

    return max; 
}

int main() {
    int arr[] = {5, 12, 9, 21, 7};
    int n = 5;

    int maxValue = timMax(arr, n);
    printf("So lon nhat trong mang la: %d\n", maxValue);

    return 0;
}

