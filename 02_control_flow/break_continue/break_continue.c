/*
 * break / continue / goto 예제
 * 컴파일: gcc -Wall -o break_continue break_continue.c
 * 실행:   ./break_continue
 */

#include <stdio.h>

int main(void) {
    /* ── break: 반복문 탈출 ── */
    printf("=== break 예제: 처음 음수 발견 시 중단 ===\n");
    int arr[] = {4, 7, 2, -1, 9, 3};
    int size  = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) {
            printf("음수 %d 발견! 인덱스 %d에서 중단\n", arr[i], i);
            break;
        }
        printf("  arr[%d] = %d\n", i, arr[i]);
    }

    /* ── continue: 현재 iteration 건너뜀 ── */
    printf("\n=== continue 예제: 짝수만 출력 ===\n");
    for (int i = 1; i <= 10; i++) {
        if (i % 2 != 0) continue;  // 홀수면 건너뜀
        printf("%d ", i);
    }
    printf("\n");

    /* ── 중첩 반복문에서 break ── */
    printf("\n=== 중첩 반복문 break: 합이 10 이상인 첫 쌍 찾기 ===\n");
    int found_i = -1, found_j = -1;
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            if (i + j >= 10) {
                found_i = i;
                found_j = j;
                goto done;  // 중첩 break 대신 goto 활용
            }
        }
    }
    done:
    if (found_i != -1)
        printf("  발견: i=%d, j=%d, 합=%d\n", found_i, found_j, found_i + found_j);

    /* ── continue로 소수 목록 출력 ── */
    printf("\n=== continue: 1~30 중 소수 출력 ===\n");
    for (int n = 2; n <= 30; n++) {
        int is_prime = 1;
        for (int d = 2; d * d <= n; d++) {
            if (n % d == 0) { is_prime = 0; break; }
        }
        if (!is_prime) continue;
        printf("%d ", n);
    }
    printf("\n");

    return 0;
}
