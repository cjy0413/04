#include <stdio.h>

int main(void) {
    int input_sec;
    int h, m, s;

    printf("input the second: ");
    scanf("%i", &input_sec);

    // 1시간은 3600초이므로 3600으로 나눈 몫이 '시간'이 됩니다.
    h = input_sec / 3600;
    // 전체 시간에서 시간을 빼고 남은 나머지를 60으로 나누면 '분'이 됩니다.
    m = (input_sec % 3600) / 60;
    // 60으로 나눈 최종 나머지가 '초'가 됩니다.
    s = input_sec % 60;

    printf("The time for %i second is %i %i %i\n", input_sec, h, m, s);

    return 0;
}