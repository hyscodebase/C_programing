/*
 * 함수 기초 예제
 * 컴파일: gcc -Wall -o functions functions.c
 * 실행:   ./functions
 */

#include <stdio.h>

/* 함수 선언 (프로토타입) */
int add(int a, int b);
int subtract(int a, int b);
double average(int a, int b);
void print_separator(void);

int main(void) {
    int x = 10, y = 3;

    print_separator();
    printf("  함수 기초 예제\n");
    print_separator();

    printf("x = %d, y = %d\n\n", x, y);
    printf("add(%d, %d)      = %d\n", x, y, add(x, y));
    printf("subtract(%d, %d)  = %d\n", x, y, subtract(x, y));
    printf("average(%d, %d)  = %.1lf\n", x, y, average(x, y));

    return 0;
}

/* 함수 정의 */
int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

double average(int a, int b) {
    return (double)(a + b) / 2.0;
}

void print_separator(void) {
    printf("====================\n");
}
