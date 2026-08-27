/*
 * 포인터 기초 예제
 * 컴파일: gcc -o pointer_basics pointer_basics.c
 * 실행:   ./pointer_basics
 */

#include <stdio.h>

int main(void) {
    int num = 42;
    int *ptr = &num;  // ptr은 num의 주소를 저장

    printf("num의 값:     %d\n", num);
    printf("num의 주소:   %p\n", (void*)&num);
    printf("ptr의 값:     %p\n", (void*)ptr);
    printf("ptr이 가리키는 값: %d\n", *ptr);  // 역참조(dereference)

    /* 포인터로 값 변경 */
    *ptr = 100;
    printf("\n*ptr = 100 후:\n");
    printf("num의 값: %d\n", num);

    return 0;
}
