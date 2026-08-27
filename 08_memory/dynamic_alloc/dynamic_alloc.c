/*
 * 동적 메모리 할당 예제 (malloc / free)
 * 컴파일: gcc -Wall -o dynamic_alloc dynamic_alloc.c
 * 실행:   ./dynamic_alloc
 */

#include <stdio.h>
#include <stdlib.h>  // malloc, free

int main(void) {
    int n;
    printf("배열 크기 입력: ");
    scanf("%d", &n);

    /* 동적 메모리 할당 */
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("메모리 할당 실패!\n");
        return 1;
    }

    /* 배열에 값 저장 */
    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10;
    }

    /* 출력 */
    printf("동적 배열: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* 메모리 해제 (필수!) */
    free(arr);
    arr = NULL;

    return 0;
}
