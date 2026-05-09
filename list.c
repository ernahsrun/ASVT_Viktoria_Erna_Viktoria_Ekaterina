#include <stdio.h>
#include <stdlib.h>
#include "list.h"

struct list* addToHead(struct list* head, int data)
{
    struct list* new_node = (struct list*)malloc(sizeof(struct list));
    new_node->field = data;
    new_node->next = head;
    return new_node;
}

struct list* addToTail(struct list* head, int data)
{
    struct list* new_node = (struct list*)malloc(sizeof(struct list));
    new_node->field = data;
    new_node->next = NULL;
    if (head == NULL)
        return new_node;

    struct list* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = new_node;
    return head;
}

struct list* addToMiddle(struct list* head, int data, int number)
{
    struct list* new_node = (struct list*)malloc(sizeof(struct list));
    new_node->field = data;

    if (head == NULL || number <= 0)
    {
        new_node->next = head;
        return new_node;
    }
    struct list* temp = head;
    for (int i = 1; temp != NULL && i < number; i++)
        temp = temp->next;

    if (temp == NULL)
    {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
    }

    new_node->next = temp->next;
    temp->next = new_node;
    return head;
}

struct list* deleteNode(struct list* head, int number)
{
    if (number == 1)
    {
        struct list* temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    struct list* temp = head;
    for (int i = 1; temp != NULL && i < number - 1; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL)
    {
        printf("элемент %d не найден\n", number);
        return head;
    }

    struct list* del = temp->next;
    temp->next = del->next;
    free(del);
    return head;
}

void findNode(struct list* head, int number)
{
    struct list* temp = head;
    for (int i = 1; temp != NULL; i++, temp = temp->next)
    {
        if (i == number)
        {
            printf("элемент %d: %d\n", number, temp->field);
            return;
        }
    }
    printf("элемент %d не найден\n", number);
}

int countNodes(struct list* head)
{
    int count = 0;
    for (struct list* temp = head; temp != NULL; temp = temp->next)
        count++;
    return count;
}

void printList(struct list* head)
{
    for (struct list* temp = head; temp != NULL; temp = temp->next)
        printf("%d ", temp->field);
    printf("\n");
}
