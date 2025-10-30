#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    int r = (int)sqrt((double)n);
    int i = 3;
    while (i <= r) {
        if (n % i == 0) return 0;
        i += 2;
    }
    return 1;
}

int main() {
    int a, b;
    printf("Nhap a: ");
    if (scanf("%d", &a) != 1) return 0;
    printf("Nhap b: ");
    if (scanf("%d", &b) != 1) return 0;

    if (a > b) {
        int t = a;
        a = b;
        b = t;
    }

    printf("Cac so nguyen to trong khoang [%d, %d]:\n", a, b);

    int n = a;
    while (n <= b) {
        if (isPrime(n)) {
            printf("%d ", n);
        }
        n++;
    }
    printf("\n");

    return 0;
}