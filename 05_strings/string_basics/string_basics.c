/*
 * 문자열 기초 예제
 * 컴파일: gcc -Wall -o string_basics string_basics.c
 * 실행:   ./string_basics
 */

#include <stdio.h>
#include <string.h>  // strlen, strcpy, strcat, strcmp

int main(void) {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char str3[100];

    /* 문자열 길이 */
    printf("str1 = \"%s\", 길이 = %zu\n", str1, strlen(str1));
    printf("str2 = \"%s\", 길이 = %zu\n", str2, strlen(str2));

    /* 문자열 복사 */
    strcpy(str3, str1);
    printf("\nstrcpy 후 str3 = \"%s\"\n", str3);

    /* 문자열 연결 */
    strcat(str3, " ");
    strcat(str3, str2);
    printf("strcat 후 str3 = \"%s\"\n", str3);

    /* 문자열 비교 */
    printf("\n=== 문자열 비교 ===\n");
    printf("strcmp(\"apple\", \"banana\") = %d\n", strcmp("apple", "banana"));
    printf("strcmp(\"banana\", \"apple\") = %d\n", strcmp("banana", "apple"));
    printf("strcmp(\"apple\", \"apple\")  = %d\n", strcmp("apple", "apple"));

    /* 문자 단위 접근 */
    printf("\n=== 문자 단위 접근 ===\n");
    char word[] = "Hello";
    for (int i = 0; word[i] != '\0'; i++) {
        printf("word[%d] = '%c' (ASCII: %d)\n", i, word[i], word[i]);
    }

    return 0;
}
