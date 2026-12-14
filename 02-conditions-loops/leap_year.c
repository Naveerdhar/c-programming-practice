/*
 * Leap Year Check
 * A year is a leap year if it is divisible by 400, or divisible
 * by 4 but not by 100.
 * Example: Input: 2024 -> 2024 is a leap year
 * Author: Naveerdhar Karri (C programming practice, beginner level)
 */
#include <stdio.h>

int main(void) {
    int year;
    printf("Enter a year: ");
    if (scanf("%d", &year) != 1) return 1;
    if (year <= 0) {
        printf("Please enter a positive year\n");
        return 1;
    }
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        printf("%d is a leap year\n", year);
    } else {
        printf("%d is not a leap year\n", year);
    }
    return 0;
}
