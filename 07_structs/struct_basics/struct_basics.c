/*
 * 구조체 기초 예제
 * 컴파일: gcc -Wall -o struct_basics struct_basics.c
 * 실행:   ./struct_basics
 */

#include <stdio.h>
#include <string.h>

/* 구조체 정의 */
typedef struct {
    char name[50];
    int  age;
    double gpa;
} Student;

void print_student(Student s);
Student create_student(const char *name, int age, double gpa);

int main(void) {
    /* 구조체 변수 선언 및 초기화 */
    Student s1 = {"홍길동", 20, 3.85};
    Student s2 = create_student("이순신", 22, 4.0);

    printf("=== 학생 정보 ===\n");
    print_student(s1);
    print_student(s2);

    /* 구조체 배열 */
    Student students[3] = {
        {"김철수", 19, 3.2},
        {"박영희", 21, 3.7},
        {"최민준", 20, 2.9}
    };

    printf("\n=== 학생 목록 ===\n");
    for (int i = 0; i < 3; i++) {
        print_student(students[i]);
    }

    /* 구조체 필드 수정 */
    students[0].gpa = 3.5;
    printf("\n김철수 GPA 수정 후: %.2f\n", students[0].gpa);

    return 0;
}

Student create_student(const char *name, int age, double gpa) {
    Student s;
    strncpy(s.name, name, sizeof(s.name) - 1);
    s.name[sizeof(s.name) - 1] = '\0';
    s.age = age;
    s.gpa = gpa;
    return s;
}

void print_student(Student s) {
    printf("이름: %-10s | 나이: %2d | GPA: %.2f\n", s.name, s.age, s.gpa);
}
