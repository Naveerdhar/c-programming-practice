/*
 * Decimal to Binary
 * Convert a decimal number to binary by repeated division by 2.
 * Example: Input: 13 -> Binary = 1101
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n;
    int bits[32];
    int count = 0;
    printf("Enter a decimal number: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    if (n == 0) {
        printf("Binary = 0\n");
        return 0;
    }
    while (n > 0) {
        bits[count++] = n % 2;
        n /= 2;
    }
    printf("Binary = ");
    for (int i = count - 1; i >= 0; i--) printf("%d", bits[i]);
    printf("\n");
    return 0;
}
