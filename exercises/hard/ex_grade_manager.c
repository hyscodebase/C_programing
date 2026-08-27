/*
 * [어려운 연습 문제] 동적 배열로 학생 성적 관리
 *
 * 문제: malloc을 사용하여 동적 배열로 학생 성적을 관리하는 프로그램 작성
 *
 * 요구사항:
 *   1. 학생 수 N을 입력받고 malloc으로 N개 Student 배열 동적 할당
 *   2. 이름과 점수 입력
 *   3. 점수 기준 내림차순 정렬 (버블 정렬)
 *   4. 순위와 함께 출력
 *   5. 평균 점수 출력
 *   6. free로 메모리 해제
 *
 * 예시 출력:
 *   학생 수: 3
 *   이름: Alice, 점수: 85
 *   이름: Bob,   점수: 92
 *   이름: Carol, 점수: 78
 *
 *   === 성적 순위 ===
 *   1위: Bob   - 92점
 *   2위: Alice - 85점
 *   3위: Carol - 78점
 *   평균: 85.00점
 *
 * 컴파일: gcc -Wall -o ex_grade ex_grade.c
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[50];
    int  score;
} Student;

int main(void) {
    int n;

    printf("학생 수: ");
    scanf("%d", &n);

    /* TODO: Student 배열을 동적 할당 후 입력, 정렬, 출력, 해제 */

    return 0;
}
