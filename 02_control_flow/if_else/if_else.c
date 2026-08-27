/*
 * 제어문 - if/else 예제
 * 컴파일: gcc -o if_else if_else.c
 * 실행:   ./if_else
 */

#include <stdio.h>

int main(void) {
    int score;

    printf("점수를 입력하세요: ");
    scanf("%d", &score);

    if (score >= 90) {
        printf("학점: A\n");
    } else if (score >= 80) {
        printf("학점: B\n");
    } else if (score >= 70) {
        printf("학점: C\n");
    } else if (score >= 60) {
        printf("학점: D\n");
    } else {
        printf("학점: F\n");
    }

    return 0;
}
