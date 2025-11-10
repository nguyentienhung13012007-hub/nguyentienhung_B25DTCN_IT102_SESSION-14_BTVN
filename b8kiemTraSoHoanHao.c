#include <stdio.h>
#include <stdbool.h> 


bool laSoHoanHao(int n) {
    if (n <= 0) return false; 

    int tong = 0;
    for (int i = 1; i <= n / 2; i++) { 
        if (n % i == 0)
            tong += i;
    }

    return (tong == n);
}

int main() {
    int a, b;

    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &a);

    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &b);

    if (laSoHoanHao(a)){
	
	
        printf("true\n");
    } else
        printf("false\n");

    if (laSoHoanHao(b)){
	
        printf("true");
    }else
        printf("false");

    return 0;

    }

