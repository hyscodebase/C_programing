/*
 * 연산자 총정리 예제
 * 컴파일: gcc -Wall -o operators operators.c
 * 실행:   ./operators
 */

#include <stdio.h>

int main(void) {
    int a = 10, b = 3;

    /* ── 산술 연산자 ── */
    printf("=== 산술 연산자 (a=%d, b=%d) ===\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d  (정수 나눗셈)\n", a / b);
    printf("a %% b = %d  (나머지)\n", a % b);

    /* ── 증감 연산자 ── */
    printf("\n=== 증감 연산자 ===\n");
    int x = 5;
    printf("x = %d\n", x);
    printf("x++ → %d (사용 후 증가, 이후 x=%d)\n", x++, x);
    printf("++x → %d (증가 후 사용)\n", ++x);
    printf("x-- → %d (사용 후 감소, 이후 x=%d)\n", x--, x);

    /* ── 관계 연산자 ── */
    printf("\n=== 관계 연산자 (a=%d, b=%d) ===\n", a, b);
    printf("a >  b : %d\n", a >  b);
    printf("a <  b : %d\n", a <  b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    /* ── 논리 연산자 ── */
    printf("\n=== 논리 연산자 ===\n");
    int t = 1, f = 0;
    printf("1 && 0 = %d (AND)\n", t && f);
    printf("1 || 0 = %d (OR)\n",  t || f);
    printf("!1     = %d (NOT)\n", !t);

    /* ── 비트 연산자 ── */
    printf("\n=== 비트 연산자 (a=%d=0b%08d, b=%d=0b%08d) ===\n",
           a, /* 간이 2진 출력 아래 별도 */ 0, b, 0);
    printf("a & b  = %d  (AND)\n", a & b);
    printf("a | b  = %d  (OR)\n",  a | b);
    printf("a ^ b  = %d  (XOR)\n", a ^ b);
    printf("~a     = %d  (NOT)\n", ~a);
    printf("a << 1 = %d  (좌시프트 x2)\n", a << 1);
    printf("a >> 1 = %d  (우시프트 /2)\n", a >> 1);

    /* ── 복합 대입 연산자 ── */
    printf("\n=== 복합 대입 연산자 ===\n");
    int n = 10;
    printf("n = %d\n", n);
    n += 5;  printf("n += 5  → %d\n", n);
    n -= 3;  printf("n -= 3  → %d\n", n);
    n *= 2;  printf("n *= 2  → %d\n", n);
    n /= 4;  printf("n /= 4  → %d\n", n);
    n %= 3;  printf("n %%= 3  → %d\n", n);

    /* ── 삼항 연산자 ── */
    printf("\n=== 삼항 연산자 ===\n");
    int score = 75;
    const char *result = (score >= 60) ? "합격" : "불합격";
    printf("점수 %d → %s\n", score, result);

    /* ── sizeof 연산자 ── */
    printf("\n=== sizeof 연산자 ===\n");
    printf("sizeof(int)    = %zu\n", sizeof(int));
    printf("sizeof(double) = %zu\n", sizeof(double));
    printf("sizeof(a)      = %zu\n", sizeof(a));

    return 0;
}
