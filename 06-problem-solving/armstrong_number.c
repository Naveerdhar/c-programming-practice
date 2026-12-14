/*
 * Armstrong Number
 * Check sum of cubes of digits equals the number (3-digit).
 * Example: Input: 153 -> 153 is an Armstrong number
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n, sum = 0;
    printf("Enter a 3-digit number: ");
    if (scanf("%d", &n) != 1) return 1;
    int temp = n;
    while (temp > 0) {
        int d = temp % 10;
        sum += d * d * d;
        temp /= 10;
    }
    printf("%d is %san Armstrong number\n", n, (sum == n) ? "" : "not ");
    return 0;
}
