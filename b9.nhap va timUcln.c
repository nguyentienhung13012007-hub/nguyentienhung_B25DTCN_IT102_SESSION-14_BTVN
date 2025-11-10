#include <stdio.h>

int uocChungLonNhat(int a, int b) {
    
    if (a < 0) a = -a;
    if (b < 0) b = -b;

  
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a; 
}

int main() {
    int x = 50;
    int y = 60;

    int ucln = uocChungLonNhat(x, y);

    printf("Uoc chung lon nhat cua %d và %d là: %d\n", x, y, ucln);

    return 0;
}

