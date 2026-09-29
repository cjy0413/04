#include <stdio.h>

int main(void) {
    int input_sec;
    int min, sec;

    printf("input the second: ");
    scanf("%i", &input_sec);

    min = input_sec / 60;
    sec = input_sec % 60;

    printf("the time is %i:%i\n", min, sec);

    return 0;
}