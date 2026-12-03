#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    char s[101];        // 최대 100자리 + 널문자
    scanf("%s", s);     // 공백 없이 들어오는 숫자 입력

    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum += s[i] - '0';   // 문자 → 숫자
    }

    printf("%d\n", sum);

    return 0;
}
