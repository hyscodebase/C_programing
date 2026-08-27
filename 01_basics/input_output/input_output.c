/*
 * 표준 입출력 (scanf / printf) 예제
 * 컴파일: gcc -Wall -o input_output input_output.c
 * 실행:   ./input_output
 */

#include <stdio.h>

int main(void) {
    /* === printf 형식 지정자 === */
    printf("==============================\n");
    printf("  printf 형식 지정자 예제\n");
    printf("==============================\n");

    int    i   = 255;
    double d   = 3.141592;
    char   ch  = 'K';
    char   str[] = "Hello";

    printf("%%d  정수:       %d\n", i);
    printf("%%o  8진수:      %o\n", i);
    printf("%%x  16진수:     %x\n", i);
    printf("%%X  16진수(대): %X\n", i);
    printf("%%f  실수:       %f\n", d);
    printf("%%.2f 소수 2자리: %.2f\n", d);
    printf("%%e  지수 표기:  %e\n", d);
    printf("%%c  문자:       %c\n", ch);
    printf("%%s  문자열:     %s\n", str);
    printf("%%10d 너비 10:  [%10d]\n", i);
    printf("%%-10d 좌정렬:  [%-10d]\n", i);
    printf("%%010d 0패딩:   [%010d]\n", i);

    /* === scanf 입력 === */
    printf("\n==============================\n");
    printf("  scanf 입력 예제\n");
    printf("==============================\n");

    int    age;
    double height;
    char   name[50];

    printf("이름 입력: ");
    scanf("%49s", name);

    printf("나이 입력: ");
    scanf("%d", &age);

    printf("키(cm) 입력: ");
    scanf("%lf", &height);

    printf("\n--- 입력 결과 ---\n");
    printf("이름: %s\n", name);
    printf("나이: %d세\n", age);
    printf("키:   %.1fcm\n", height);

    return 0;
}
