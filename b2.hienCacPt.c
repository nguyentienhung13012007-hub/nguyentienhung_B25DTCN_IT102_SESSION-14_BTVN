#include <stdio.h>

void nhapMang(int arr[], int n);
void hienMang(int arr[], int n);

void nhapMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void hienMang(int arr[], int n) {
    printf("Các phan tu cua mang la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;
    const int max = 100;
    int arr[max];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    nhapMang(arr, n);
    hienMang(arr, n);

    return 0;
}

