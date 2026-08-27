/*
 * 단순 연결 리스트 (Singly Linked List)
 * 컴파일: gcc -Wall -o linked_list linked_list.c
 * 실행:   ./linked_list
 */

#include <stdio.h>
#include <stdlib.h>

/* 노드 구조체 */
typedef struct Node {
    int data;
    struct Node *next;
} Node;

/* 함수 선언 */
Node* create_node(int data);
void  push_front(Node **head, int data);
void  push_back(Node **head, int data);
void  delete_node(Node **head, int data);
void  print_list(Node *head);
void  free_list(Node **head);

int main(void) {
    Node *head = NULL;  // 빈 리스트

    /* 앞에서 추가 */
    push_front(&head, 10);
    push_front(&head, 20);
    push_front(&head, 30);
    printf("push_front 후: ");
    print_list(head);

    /* 뒤에서 추가 */
    push_back(&head, 40);
    push_back(&head, 50);
    printf("push_back 후:  ");
    print_list(head);

    /* 노드 삭제 */
    delete_node(&head, 20);
    printf("20 삭제 후:    ");
    print_list(head);

    /* 메모리 해제 */
    free_list(&head);
    printf("리스트 해제 완료\n");

    return 0;
}

Node* create_node(int data) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) {
        fprintf(stderr, "메모리 할당 실패\n");
        exit(1);
    }
    new_node->data = data;
    new_node->next = NULL;
    return new_node;
}

void push_front(Node **head, int data) {
    Node *new_node = create_node(data);
    new_node->next = *head;
    *head = new_node;
}

void push_back(Node **head, int data) {
    Node *new_node = create_node(data);
    if (*head == NULL) {
        *head = new_node;
        return;
    }
    Node *cur = *head;
    while (cur->next != NULL) cur = cur->next;
    cur->next = new_node;
}

void delete_node(Node **head, int data) {
    if (*head == NULL) return;
    if ((*head)->data == data) {
        Node *temp = *head;
        *head = (*head)->next;
        free(temp);
        return;
    }
    Node *cur = *head;
    while (cur->next != NULL && cur->next->data != data) {
        cur = cur->next;
    }
    if (cur->next != NULL) {
        Node *temp = cur->next;
        cur->next = temp->next;
        free(temp);
    }
}

void print_list(Node *head) {
    Node *cur = head;
    while (cur != NULL) {
        printf("%d", cur->data);
        if (cur->next != NULL) printf(" -> ");
        cur = cur->next;
    }
    printf(" -> NULL\n");
}

void free_list(Node **head) {
    Node *cur = *head;
    while (cur != NULL) {
        Node *next = cur->next;
        free(cur);
        cur = next;
    }
    *head = NULL;
}
