/*
 * 文件名：linked_list.c
 * 考点：单链表、动态内存、头插/尾插、删除结点、遍历、释放
 * 编译：gcc -std=c11 -Wall linked_list.c -o linked_list
 * 运行：./linked_list
 *
 * 链表由一个个结点组成，每个结点包含：
 *   数据域 data：存放数据
 *   指针域 next：指向下一个结点
 * 最后一个结点的 next 为 NULL，表示链表结束。
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

/* 创建一个新结点 */
Node *create_node(int value) {
    Node *node = (Node *)malloc(sizeof(Node));
    if (node == NULL) {
        return NULL;
    }
    node->data = value;
    node->next = NULL;
    return node;
}

/* 尾插法：把新结点追加到链表末尾 */
int push_back(Node **head, int value) {
    Node *node = create_node(value);
    if (node == NULL) {
        return 0;
    }

    if (*head == NULL) {   /* 空链表，新结点就是头 */
        *head = node;
        return 1;
    }

    Node *cur = *head;
    while (cur->next != NULL) {
        cur = cur->next;
    }
    cur->next = node;
    return 1;
}

/* 删除第一个值为 value 的结点，删除成功返回 1 */
int delete_value(Node **head, int value) {
    Node *cur = *head;
    Node *prev = NULL;

    while (cur != NULL && cur->data != value) {
        prev = cur;
        cur = cur->next;
    }

    if (cur == NULL) {   /* 没找到 */
        return 0;
    }

    if (prev == NULL) {          /* 删除的是头结点 */
        *head = cur->next;
    } else {                     /* 删除的是中间或尾部结点 */
        prev->next = cur->next;
    }

    free(cur);
    return 1;
}

/* 遍历打印 */
void print_list(const Node *head) {
    const Node *cur = head;
    while (cur != NULL) {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");
}

/* 统计结点个数 */
int list_length(const Node *head) {
    int count = 0;
    while (head != NULL) {
        count++;
        head = head->next;
    }
    return count;
}

/* 释放整条链表，防止内存泄漏 */
void free_list(Node *head) {
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    Node *head = NULL;

    for (int i = 1; i <= 5; i++) {
        push_back(&head, i);
    }

    printf("初始链表：");
    print_list(head);
    printf("结点个数：%d\n", list_length(head));

    printf("\n删除值为 3 的结点：%s\n", delete_value(&head, 3) ? "成功" : "失败");
    print_list(head);

    printf("\n删除头结点 1：%s\n", delete_value(&head, 1) ? "成功" : "失败");
    print_list(head);

    printf("\n结点个数：%d\n", list_length(head));

    free_list(head);
    head = NULL;
    printf("链表内存已释放\n");

    return 0;
}