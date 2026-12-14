/*
 * Prime Number Check
 * Function is_prime() tests primality by trial division.
 * Example: Input: 29 -> Output: 29 is prime
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>
#include <stdbool.h>

bool is_prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main(void) {
    int n;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("%d is %s\n", n, is_prime(n) ? "prime" : "not prime");
    return 0;
}
