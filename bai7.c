#include <stdio.h>
#include <math.h>

void kiemTraSoNguyenTo(int n) {
    if (n < 2) {
        printf("%d khong phai la so nguyen to.\n", n);
        return;
    }

    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            printf("%d khong phai la so nguyen to.\n", n);
            return;
        }
    }

    printf("%d la so nguyen to.\n", n);
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    kiemTraSoNguyenTo(n);

    return 0;
}

