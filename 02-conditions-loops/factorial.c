/*
 * Factorial
 * Compute n! using a loop.
 * Example: Input: 5 -> Output: Factorial = 120
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n;
    long long fact = 1;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    for (int i = 2; i <= n; i++) fact *= i;
    printf("Factorial = %lld\n", fact);
    return 0;
}
