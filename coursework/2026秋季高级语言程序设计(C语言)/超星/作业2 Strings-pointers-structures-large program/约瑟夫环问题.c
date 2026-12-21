#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int num;
    struct Node *next;
} Node;
int main()
{
    Node *head = NULL, *tail = NULL;
    Node *p, *prev, *temp;
    int i, j;
    for (i = 1; i <= 30; i++)
{
    temp = (Node *)malloc(sizeof(Node));

    if (temp == NULL)
        return 1;

    temp->num = i;
    temp->next = NULL;

    if (head == NULL)
        head = temp;
    else
        tail->next = temp;

    tail = temp;
}
    tail->next = head;
    p = head;
    prev = tail;
    printf("Order of elimination:\n");
    for (i = 0; i < 30; i++)
    {
        for (j = 1; j < 7; j++)
        {
            prev = p;
            p = p->next;
        }
        printf("%d", p->num);
        if (i == 29)
        {
            free(p);
            break;
        }
        printf(" ");
        prev->next = p->next;
        free(p);
        p = prev->next;
    }
    printf("\n");
    return 0;
}