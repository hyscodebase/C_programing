/*
 * 버블 정렬 예제
 * 컴파일: gcc -Wall -o sorting sorting.c
 * 실행:   ./sorting
 */

#include <stdio.h>

#define SIZE 8

void bubble_sort(int arr[], int n);
void print_array(int arr[], int n);
void swap(int *a, int *b);

int main(void) {
    int arr[SIZE] = {64, 34, 25, 12, 22, 11, 90, 1};

    printf("정렬 전: ");
    print_array(arr, SIZE);

    bubble_sort(arr, SIZE);

    printf("정렬 후: ");
    print_array(arr, SIZE);

    return 0;
}

void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
        printf("Pass %d: ", i + 1);
        print_array(arr, n);
    }
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void print_array(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%3d", arr[i]);
    }
    printf("\n");
}
