#ifndef LIST_H
#define LIST_H

struct list
{
    int field;
    struct list *next;
};

struct list* addToHead(struct list* head, int data);
struct list* addToTail(struct list* head, int data);
struct list* addToMiddle(struct list* head, int data, int number);
struct list* deleteNode(struct list* head, int number);
void findNode(struct list* head, int number);
int countNodes(struct list* head);
void printList(struct list* head);

#endif
