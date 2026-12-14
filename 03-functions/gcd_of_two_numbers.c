/*
 * GCD of Two Numbers
 * Euclidean algorithm in a function.
 * Example: Input: 48 36 -> Output: GCD = 12
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b; b = r;
    }
    return a;
}

int main(void) {
    int a, b;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    printf("GCD = %d\n", gcd(a, b));
    return 0;
}
