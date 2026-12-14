/*
 * Even or Odd
 * Check whether a number is even or odd.
 * Example: Input: 7 -> Output: 7 is odd
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("%d is %s\n", n, (n % 2 == 0) ? "even" : "odd");
    return 0;
}
