/*
 * 자료형 크기와 범위 예제
 * 컴파일: gcc -Wall -o data_types data_types.c
 * 실행:   ./data_types
 */

#include <stdio.h>
#include <limits.h>   // INT_MAX, INT_MIN 등
#include <float.h>    // FLT_MAX, DBL_MAX 등

int main(void) {
    printf("======================================\n");
    printf("   C 기본 자료형 크기 및 범위\n");
    printf("======================================\n\n");

    /* 정수형 */
    printf("[정수형]\n");
    printf("  char         : %2zu bytes | %d ~ %d\n",
           sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("  short        : %2zu bytes | %d ~ %d\n",
           sizeof(short), SHRT_MIN, SHRT_MAX);
    printf("  int          : %2zu bytes | %d ~ %d\n",
           sizeof(int), INT_MIN, INT_MAX);
    printf("  long         : %2zu bytes | %ld ~ %ld\n",
           sizeof(long), LONG_MIN, LONG_MAX);
    printf("  long long    : %2zu bytes | %lld ~ %lld\n",
           sizeof(long long), LLONG_MIN, LLONG_MAX);

    printf("\n[부호 없는 정수형]\n");
    printf("  unsigned char      : %2zu bytes | 0 ~ %u\n",
           sizeof(unsigned char), UCHAR_MAX);
    printf("  unsigned int       : %2zu bytes | 0 ~ %u\n",
           sizeof(unsigned int), UINT_MAX);
    printf("  unsigned long long : %2zu bytes | 0 ~ %llu\n",
           sizeof(unsigned long long), ULLONG_MAX);

    printf("\n[실수형]\n");
    printf("  float        : %2zu bytes | %.2e ~ %.2e\n",
           sizeof(float), FLT_MIN, FLT_MAX);
    printf("  double       : %2zu bytes | %.2e ~ %.2e\n",
           sizeof(double), DBL_MIN, DBL_MAX);
    printf("  long double  : %2zu bytes | %.2Le ~ %.2Le\n",
           sizeof(long double), (long double)LDBL_MIN, (long double)LDBL_MAX);

    printf("\n[문자형 실험]\n");
    char c = 'Z';
    printf("  char c = 'Z' → 문자: %c, 정수값: %d\n", c, c);
    printf("  'A' = %d, 'a' = %d, '0' = %d\n", 'A', 'a', '0');

    /* 형 변환 */
    printf("\n[암시적 형 변환]\n");
    int  a = 7;
    int  b = 2;
    printf("  7 / 2       = %d  (정수 나눗셈)\n", a / b);
    printf("  7 / 2.0     = %.1f (실수 나눗셈)\n", a / 2.0);
    printf("  (double)7/2 = %.1f (명시적 형 변환)\n", (double)a / b);

    return 0;
}
