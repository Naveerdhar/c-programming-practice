/*
 * Fibonacci Series
 * Print first n Fibonacci numbers using a helper function.
 * Example: Input: 8 -> Output: 0 1 1 2 3 5 8 13
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

void print_fibonacci(int n) {
    long long a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        printf("%lld ", a);
        long long next = a + b;
        a = b; b = next;
    }
    printf("\n");
}

int main(void) {
    int n;
    printf("How many terms? ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    print_fibonacci(n);
    return 0;
}
