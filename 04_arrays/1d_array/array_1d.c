/*
 * 1차원 배열 예제
 * 컴파일: gcc -Wall -o array_1d array_1d.c
 * 실행:   ./array_1d
 */

#include <stdio.h>

#define SIZE 5  // 배열 크기 상수

int main(void) {
    /* 배열 선언 및 초기화 */
    int arr[SIZE] = {10, 30, 20, 50, 40};
    int sum = 0;
    int max = arr[0], min = arr[0];

    printf("=== 배열 원소 ===\n");
    for (int i = 0; i < SIZE; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    /* 합계, 최대값, 최소값 */
    for (int i = 0; i < SIZE; i++) {
        sum += arr[i];
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    printf("\n합계: %d\n", sum);
    printf("평균: %.1f\n", (double)sum / SIZE);
    printf("최대: %d\n", max);
    printf("최소: %d\n", min);

    /* 역순 출력 */
    printf("\n=== 역순 출력 ===\n");
    for (int i = SIZE - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
