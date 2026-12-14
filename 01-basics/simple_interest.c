/*
 * Simple Interest
 * Compute SI = (P * R * T) / 100.
 * Example: Input: 10000 5 2 -> Output: Simple Interest = 1000.00
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    double p, r, t;
    printf("Enter principal, rate, time: ");
    if (scanf("%lf %lf %lf", &p, &r, &t) != 3) return 1;
    printf("Simple Interest = %.2f\n", (p * r * t) / 100.0);
    return 0;
}
