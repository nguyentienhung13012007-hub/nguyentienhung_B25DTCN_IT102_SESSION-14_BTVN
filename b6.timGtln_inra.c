#include <stdio.h>

void nhapMang(int arr[], int n);
int timMax(int arr[], int n);

void nhapMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

int timMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int n;
    const int MAX = 100;
    int arr[MAX];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("So phan tu khong hop le!\n");
        return 1;
    }

    nhapMang(arr, n);

    int maxValue = timMax(arr, n);
    printf("Gia tri lon nhat trong mang la: %d\n", maxValue);

    return 0;
}

