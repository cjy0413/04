#include <stdio.h>

int main(void) {
    int year;
    int is_leap;

    printf("input the year ");
    scanf("%i", &year);

    // 윤년 조건: (4로 나누어 떨어짐 AND 100으로 안 나누어 떨어짐) OR (400으로 나누어 떨어짐)
    is_leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    printf("is the year %i the leap year?: %i\n", year, is_leap);

    return 0;
}