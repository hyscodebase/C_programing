/*
 * 2차원 배열 예제 - 행렬
 * 컴파일: gcc -Wall -o array_2d array_2d.c
 * 실행:   ./array_2d
 */

#include <stdio.h>

#define ROWS 3
#define COLS 3

void print_matrix(int m[ROWS][COLS]);

int main(void) {
    /* 2차원 배열 초기화 */
    int matrix[ROWS][COLS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    printf("=== 행렬 출력 ===\n");
    print_matrix(matrix);

    /* 전치 행렬 (Transpose) */
    int transposed[ROWS][COLS];
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            transposed[j][i] = matrix[i][j];
        }
    }

    printf("\n=== 전치 행렬 ===\n");
    print_matrix(transposed);

    /* 대각선 합 */
    int diag_sum = 0;
    for (int i = 0; i < ROWS; i++) {
        diag_sum += matrix[i][i];
    }
    printf("\n대각선 합: %d\n", diag_sum);

    return 0;
}

void print_matrix(int m[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        printf("[ ");
        for (int j = 0; j < COLS; j++) {
            printf("%2d ", m[i][j]);
        }
        printf("]\n");
    }
}
