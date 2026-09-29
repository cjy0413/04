#include <stdio.h>

int main(void) {
    unsigned int x;
    int b;

    printf("input a number: ");
    scanf("%u", &x);

    // 숫자를 오른쪽으로 한 칸씩(비트 이동) 밀면서 1이 있는지 확인하는 반복문
    for (b = 0; x != 0; x >>= 1) {
        if (x & 1) {
            b++;
        }
    }

    printf("The result is %i\n", b);

    return 0;
}