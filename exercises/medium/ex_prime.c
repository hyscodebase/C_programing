/*
 * [중간 연습 문제 1] 소수(Prime Number) 판별
 *
 * 문제: 정수 N을 입력받아 소수인지 판별하는 프로그램 작성
 *       함수로 분리할 것: int is_prime(int n);
 *
 * 예시 출력:
 *   정수 입력: 17
 *   17은 소수입니다.
 *
 *   정수 입력: 15
 *   15는 소수가 아닙니다.
 *
 * 컴파일: gcc -Wall -o ex_prime ex_prime.c
 */

#include <stdio.h>

/* TODO: is_prime 함수를 구현하세요
 * 힌트: 2부터 n-1까지 나누어 떨어지는 수가 있으면 소수가 아님
 *       더 효율적으로는 sqrt(n)까지만 검사
 */
int is_prime(int n) {
    // 여기에 코드 작성
    return 0;  // 임시 반환값
}

int main(void) {
    int n;

    printf("정수 입력: ");
    scanf("%d", &n);

    if (is_prime(n)) {
        printf("%d은(는) 소수입니다.\n", n);
    } else {
        printf("%d은(는) 소수가 아닙니다.\n", n);
    }

    return 0;
}
