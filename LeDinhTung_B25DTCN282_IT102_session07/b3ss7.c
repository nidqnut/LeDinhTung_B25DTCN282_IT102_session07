#include <stdio.h>

int main () {
    int n, temp_num, reversed_num = 0;
    printf ("Nhập số nguyên dương n: ");
    scanf ("%d", &n);   
    temp_num = n;
    while (temp_num != 0) {
        reversed_num = reversed_num * 10 + temp_num % 10;
        temp_num /= 10;

}
if (n == reversed_num) {
    printf ("%d là số đối xứng.\n", n);
} else {
    printf ("%d không phải là số đối xứng.\n", n);
}
    return 0;
}