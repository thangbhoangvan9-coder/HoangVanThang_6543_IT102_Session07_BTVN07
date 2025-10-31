#include <stdio.h>
#include <math.h>

int main() {
    int a, b;

    printf("Nhap so nguyen a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen b: ");
    scanf("%d", &b);

    
    if (a > b) {
        printf("Loi: a phai nho hon hoac bang b!\n");
        return 0;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    for (int i = a; i <= b; i++) {
        int nt = 1; 

        if (i < 2)
            nt = 0; 
        else {
            for (int j = 2; j <= sqrt(i); j++) {
                if (i % j == 0) {
                    nt = 0; 
                    break;
                }
            }
        }

        if (nt == 1)
            printf("%d ", i);
    }

    return 0;
}