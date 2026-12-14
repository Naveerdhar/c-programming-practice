/*
 * Multiplication Table
 * Print table of a number up to 10.
 * Example: Input: 6 -> Output: 6 x 1 = 6 ... 6 x 10 = 60
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;
    for (int i = 1; i <= 10; i++) printf("%d x %d = %d\n", n, i, n * i);
    return 0;
}
