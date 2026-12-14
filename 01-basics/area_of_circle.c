/*
 * Area of a Circle
 * Read radius and compute area = pi * r * r.
 * Example: Input: 7 -> Output: Area = 153.94
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    double r;
    const double pi = 3.141592653589793;
    printf("Enter radius: ");
    if (scanf("%lf", &r) != 1) return 1;
    printf("Area = %.2f\n", pi * r * r);
    return 0;
}
