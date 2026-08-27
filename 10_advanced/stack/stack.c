/*
 * 배열 기반 스택 구현
 * 컴파일: gcc -Wall -o stack stack.c
 * 실행:   ./stack
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

typedef struct {
    int data[MAX_SIZE];
    int top;  // 스택의 최상단 인덱스
} Stack;

void  stack_init(Stack *s);
int   stack_is_empty(Stack *s);
int   stack_is_full(Stack *s);
void  stack_push(Stack *s, int value);
int   stack_pop(Stack *s);
int   stack_peek(Stack *s);
void  stack_print(Stack *s);

int main(void) {
    Stack s;
    stack_init(&s);

    printf("=== 스택 Push ===\n");
    stack_push(&s, 10);
    stack_push(&s, 20);
    stack_push(&s, 30);
    stack_push(&s, 40);
    stack_print(&s);

    printf("\n=== 스택 Peek (최상단 확인) ===\n");
    printf("Top: %d\n", stack_peek(&s));

    printf("\n=== 스택 Pop ===\n");
    printf("pop: %d\n", stack_pop(&s));
    printf("pop: %d\n", stack_pop(&s));
    stack_print(&s);

    return 0;
}

void stack_init(Stack *s) {
    s->top = -1;
}

int stack_is_empty(Stack *s) {
    return s->top == -1;
}

int stack_is_full(Stack *s) {
    return s->top == MAX_SIZE - 1;
}

void stack_push(Stack *s, int value) {
    if (stack_is_full(s)) {
        printf("스택이 가득 찼습니다!\n");
        return;
    }
    s->data[++(s->top)] = value;
    printf("push(%d)\n", value);
}

int stack_pop(Stack *s) {
    if (stack_is_empty(s)) {
        printf("스택이 비었습니다!\n");
        return -1;
    }
    return s->data[(s->top)--];
}

int stack_peek(Stack *s) {
    if (stack_is_empty(s)) {
        printf("스택이 비었습니다!\n");
        return -1;
    }
    return s->data[s->top];
}

void stack_print(Stack *s) {
    printf("Stack (top → bottom): ");
    for (int i = s->top; i >= 0; i--) {
        printf("%d ", s->data[i]);
    }
    printf("\n");
}
