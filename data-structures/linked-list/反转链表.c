#include <stdio.h>
#include <stdlib.h>

// 结构体放最前面！
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// 然后写函数、main
Node* reverseList(Node *head)
{
    Node *cur = head->next;
    Node *p = NULL;
    Node *q;

    head->next = NULL;
    while (cur != NULL)
    {
        q = cur->next;      // 这里是 ->
        cur->next = p;      // 重点！->，不是 -
        p = cur;
        cur = q;
    }
    head->next = p;
    return head;
}

int main(void)
{
    Node *head = (Node *)malloc(sizeof(Node));
    head->next = NULL;
    Node *tail = head;
    int x;
    while (scanf("%d", &x) == 1 && x != -1)
    {
        Node *newNode = (Node *)malloc(sizeof(Node));
        newNode->data = x;
        newNode->next = NULL;
        tail->next = newNode;
        tail = newNode;
    }

    reverseList(head);

    Node *p = head->next;
    while (p != NULL)
    {
        printf("%d", p->data);
        if (p->next != NULL)
            printf(" ");
        p = p->next;
    }
    printf("\n");

    Node *tmp;
    p = head;
    while (p != NULL)
    {
        tmp = p;
        p = p->next;
        free(tmp);
    }
    return 0;
}
