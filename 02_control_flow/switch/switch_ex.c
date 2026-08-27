/*
 * switch 문 예제
 * 컴파일: gcc -Wall -o switch_ex switch_ex.c
 * 실행:   ./switch_ex
 */

#include <stdio.h>

/* 요일 번호 → 이름 변환 */
void print_weekday(int day) {
    switch (day) {
        case 1: printf("월요일\n"); break;
        case 2: printf("화요일\n"); break;
        case 3: printf("수요일\n"); break;
        case 4: printf("목요일\n"); break;
        case 5: printf("금요일\n"); break;
        case 6: printf("토요일\n"); break;
        case 7: printf("일요일\n"); break;
        default: printf("잘못된 입력 (1~7 사이)\n");
    }
}

/* 학점 → 등급 변환 (fall-through 활용) */
void print_grade_info(char grade) {
    switch (grade) {
        case 'A':
            printf("최우수 (90점 이상)\n");
            break;
        case 'B':
            printf("우수 (80~89점)\n");
            break;
        case 'C':
            printf("보통 (70~79점)\n");
            break;
        case 'D':
            printf("미흡 (60~69점)\n");
            break;
        case 'F':
            printf("낙제 (60점 미만)\n");
            break;
        default:
            printf("알 수 없는 학점: %c\n", grade);
    }
}

/* 간단한 계산기 */
void calculator(void) {
    double a, b;
    char op;

    printf("\n[계산기] 식 입력 (예: 5 + 3): ");
    scanf("%lf %c %lf", &a, &op, &b);

    printf("%.2f %c %.2f = ", a, op, b);
    switch (op) {
        case '+': printf("%.2f\n", a + b); break;
        case '-': printf("%.2f\n", a - b); break;
        case '*': printf("%.2f\n", a * b); break;
        case '/':
            if (b == 0) printf("오류: 0으로 나눌 수 없습니다.\n");
            else        printf("%.2f\n", a / b);
            break;
        default:
            printf("지원하지 않는 연산자: %c\n", op);
    }
}

int main(void) {
    printf("=== 요일 출력 ===\n");
    for (int i = 1; i <= 7; i++) {
        printf("  %d → ", i);
        print_weekday(i);
    }

    printf("\n=== 학점 정보 ===\n");
    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    for (int i = 0; i < 5; i++) {
        printf("  %c학점: ", grades[i]);
        print_grade_info(grades[i]);
    }

    calculator();

    return 0;
}
