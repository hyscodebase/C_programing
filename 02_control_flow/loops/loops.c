/*
 * 반복문 - for, while, do-while 예제
 * 컴파일: gcc -o loops loops.c
 * 실행:   ./loops
 */

#include <stdio.h>

int main(void) {
    int i;

    /* for 반복문 */
    printf("=== for 반복문 ===\n");
    for (i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    /* while 반복문 */
    printf("=== while 반복문 ===\n");
    i = 1;
    while (i <= 5) {
        printf("%d ", i);
        i++;
    }
    printf("\n");

    /* do-while 반복문 */
    printf("=== do-while 반복문 ===\n");
    i = 1;
    do {
        printf("%d ", i);
        i++;
    } while (i <= 5);
    printf("\n");

    /* 구구단 (중첩 for문) */
    printf("\n=== 구구단 (2~3단) ===\n");
    for (int dan = 2; dan <= 3; dan++) {
        for (int j = 1; j <= 9; j++) {
            printf("%d x %d = %2d\n", dan, j, dan * j);
        }
        printf("\n");
    }

    return 0;
}
