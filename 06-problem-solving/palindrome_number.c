/*
 * Palindrome Number
 * Check if a number reads the same reversed.
 * Example: Input: 121 -> 121 is a palindrome
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n, rev = 0;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;
    int temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    printf("%d is %sa palindrome\n", n, (rev == n) ? "" : "not ");
    return 0;
}
