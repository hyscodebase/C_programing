/*
 * [쉬운 연습 문제 2] 1부터 N까지 합계
 *
 * 문제: 양의 정수 N을 입력받아 1부터 N까지의 합을 출력하는 프로그램 작성
 *
 * 예시 출력:
 *   N 입력: 10
 *   1 + 2 + ... + 10 = 55
 *
 * 컴파일: gcc -Wall -o ex2 ex2_sum.c
 */

#include <stdio.h>

int main(void) {
    int n, sum = 0;

    printf("N 입력: ");
    scanf("%d", &n);

    // TODO: 반복문으로 1부터 n까지 합을 구하세요

    printf("1 + 2 + ... + %d = %d\n", n, sum);

    return 0;
}
