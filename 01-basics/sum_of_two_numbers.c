/*
 * Sum of Two Numbers
 * Read two integers and print their sum.
 * Example: Input: 10 25 -> Output: Sum = 35
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    printf("Sum = %d\n", a + b);
    return 0;
}
