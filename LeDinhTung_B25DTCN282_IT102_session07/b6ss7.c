#include <stdio.h>
#include <limits.h>

int main() {
    long long n;
    long long result = 0;
    int negative = 0;

    printf("Nhap mot so nguyen: ");
    if (scanf("%lld", &n) != 1) return 0;

    if (n < 0) {
        negative = 1;
        n = -n;
    }
    if (n == 0) {
        printf("So dao nguoc: 0\n");
        return 0;
    }

    while (n > 0) {
        int digit = n % 10;
        if (result > (LLONG_MAX - digit) / 10) {
            printf("Loi: ket qua bi tran (so qua lon de dao nguoc an toan)\n");
            return 0;
        }
        result = result * 10 + digit;
        n = n / 10;
    }

    if (negative) result = -result;

    printf("So dao nguoc: %lld\n", result);
    return 0;
}