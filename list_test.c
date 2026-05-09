#include <stdio.h>
#include "list.h"

int main()
{
    struct list* head = NULL;

    head = addToHead(head, 23);
    head = addToTail(head, 5);
    head = addToMiddle(head, 11, 2);

    printList(head);

    printf("всего: %d\n", countNodes(head));

    findNode(head, 2);

    head = deleteNode(head, 1);
    printList(head);

    return 0;
}
