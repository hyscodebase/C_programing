/*
 * [중간 연습 문제 2] 문자열 뒤집기
 *
 * 문제: 문자열을 입력받아 뒤집은 결과를 출력하는 프로그램 작성
 *       함수로 분리할 것: void reverse_string(char str[]);
 *
 * 예시 출력:
 *   문자열 입력: Hello
 *   뒤집은 결과: olleH
 *
 * 컴파일: gcc -Wall -o ex_reverse ex_reverse.c
 */

#include <stdio.h>
#include <string.h>

/* TODO: reverse_string 함수를 구현하세요
 * 힌트: 양쪽 끝에서 포인터를 좁혀가며 문자를 swap
 */
void reverse_string(char str[]) {
    // 여기에 코드 작성
}

int main(void) {
    char input[256];

    printf("문자열 입력: ");
    scanf("%255s", input);

    reverse_string(input);

    printf("뒤집은 결과: %s\n", input);

    return 0;
}
