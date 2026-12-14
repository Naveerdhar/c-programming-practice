/*
 * Swap Two Numbers
 * Swap two integers using a temporary variable.
 * Example: Input: 5 9 -> Output: After swap: a = 9, b = 5
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int a, b, temp;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    temp = a; a = b; b = temp;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}
