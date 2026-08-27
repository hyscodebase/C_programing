/*
 * 재귀 함수 예제 - 팩토리얼, 피보나치
 * 컴파일: gcc -Wall -o recursion recursion.c
 * 실행:   ./recursion
 */

#include <stdio.h>

/* 팩토리얼: n! = n * (n-1)! */
long long factorial(int n) {
    if (n <= 1) return 1;          // 기저 조건 (Base case)
    return n * factorial(n - 1);   // 재귀 호출
}

/* 피보나치: F(n) = F(n-1) + F(n-2) */
int fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void) {
    printf("=== 팩토리얼 ===\n");
    for (int i = 0; i <= 10; i++) {
        printf("%2d! = %lld\n", i, factorial(i));
    }

    printf("\n=== 피보나치 수열 (첫 10개) ===\n");
    for (int i = 0; i < 10; i++) {
        printf("F(%d) = %d\n", i, fibonacci(i));
    }

    return 0;
}
