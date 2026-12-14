/*
 * Sum of First N Numbers
 * Sum 1..n using a loop.
 * Example: Input: 100 -> Output: Sum = 5050
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    for (int i = 1; i <= n; i++) sum += i;
    printf("Sum = %lld\n", sum);
    return 0;
}
