/*
 * 변수 선언과 초기화 예제
 * 컴파일: gcc -o variables variables.c
 * 실행:   ./variables
 */

#include <stdio.h>

int main(void) {
    /* 정수형 변수 */
    int age = 20;
    long population = 51000000L;

    /* 실수형 변수 */
    float pi_f = 3.14f;
    double pi_d = 3.141592653589793;

    /* 문자형 변수 */
    char grade = 'A';

    /* 출력 */
    printf("나이: %d\n", age);
    printf("인구: %ld\n", population);
    printf("파이 (float):  %.2f\n", pi_f);
    printf("파이 (double): %.15lf\n", pi_d);
    printf("학점: %c\n", grade);

    return 0;
}
