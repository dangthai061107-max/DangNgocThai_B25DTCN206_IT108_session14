#include <stdio.h>
#include <stdlib.h>

//int tinhTong(int arr[], int n) {
//    int sum = 0;
//    for (int i = 0; i < n; i++) {
//        sum += arr[i];
//    }
//    return sum; 
//}
//
//int main() {
//    int n;
//    int arr[100];
//
//    printf("Nhap so phan tu cua mang: ");
//    scanf("%d", &n);
//
//    printf("Nhap cac phan tu cua mang:\n");
//    for (int i = 0; i < n; i++) {
//        printf("arr[%d] = ", i);
//        scanf("%d", &arr[i]);
//    }
//
//    int sum = tinhTong(arr, n);
//    printf("Tong cac phan tu trong mang la: %d\n", sum);
//
//    return 0;
//}


//void tinhGiaiThua(int n) {
//    long long gt = 1;
//
//    if (n < 0) {
//        printf("Khong the tinh giai thua cho so am.\n");
//        return; 
//    }
//
//    for (int i = 1; i <= n; i++) {
//        gt *= i;
//    }
//
//    printf("Giai thua cua %d la: %lld\n", n, gt);
//}
//
//int main() {
//    int n;
//    printf("Nhap mot so nguyen: ");
//    scanf("%d", &n);
//
//    tinhGiaiThua(n);
//
//    return 0;
//}



void nhapMang(int arr[], int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }

    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n) {
    int pos, value;
    
    if (*n >= 100) {
        printf("Mang da day, khong the them!\n");
        return;
    }

    printf("Nhap vi tri muon chen (0 -> %d): ", *n);
    scanf("%d", &pos);

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap gia tri muon chen: ");
    scanf("%d", &value);

    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    (*n)++;

    printf("Da them thanh cong!\n");
}

void xoaPhanTu(int arr[], int *n) {
    int pos;

    if (*n == 0) {
        printf("Mang rong, khong co gi de xoa!\n");
        return;
    }

    printf("Nhap vi tri muon xoa (0 -> %d): ", *n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*n)--;

    printf("Da xoa thanh cong!\n");
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n================ MENU ================\n");
        printf("1. Nhap mang so nguyen\n");
        printf("2. In mang\n");
        printf("3. Them phan tu vao mang\n");
        printf("4. Xoa phan tu khoi mang\n");
        printf("5. Thoat\n");
        printf("======================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3:
                themPhanTu(arr, &n);
                break;
            case 4:
                xoaPhanTu(arr, &n);
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
        }
    } while (choice != 5);

    return 0;
}


