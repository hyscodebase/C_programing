/*
 * 파일 입출력 예제 - 쓰기 & 읽기
 * 컴파일: gcc -Wall -o file_io file_io.c
 * 실행:   ./file_io
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp;
    char filename[] = "output.txt";

    /* === 파일 쓰기 === */
    fp = fopen(filename, "w");  // "w" : 쓰기 모드
    if (fp == NULL) {
        perror("파일 열기 실패");
        return 1;
    }

    fprintf(fp, "C 언어 파일 입출력 예제\n");
    fprintf(fp, "이 파일은 C 코드로 생성되었습니다.\n");
    for (int i = 1; i <= 5; i++) {
        fprintf(fp, "줄 %d: Hello File!\n", i);
    }
    fclose(fp);
    printf("[쓰기 완료] %s 파일에 저장했습니다.\n\n", filename);

    /* === 파일 읽기 === */
    fp = fopen(filename, "r");  // "r" : 읽기 모드
    if (fp == NULL) {
        perror("파일 열기 실패");
        return 1;
    }

    printf("[읽기 시작] %s 내용:\n", filename);
    printf("-----------------------------\n");

    char line[256];
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    printf("-----------------------------\n");
    fclose(fp);

    return 0;
}
