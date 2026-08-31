#include <stdio.h>
#include <stdlib.h>

struct List {
    int info;
    struct List *next;
};

void AddLast(struct List *Node, int data) {
    struct List *temp = Node;
    struct List *newNode = malloc(sizeof(struct List));
    newNode->info = data;
    newNode->next = NULL;

    if (NULL == Node) {
        Node = newNode;
    }
    else {
        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

void InsertAfter(struct List *afterMe, int data) {
    struct List *newNode = malloc(sizeof(struct List));
    newNode->info = data;

    if (NULL != afterMe) {
        newNode->next = afterMe->next;
        afterMe->next = newNode;
    }
}

void RemoveLast(struct List *Node) {
    struct List *temp = Node;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    if (NULL != temp) {
        free(temp->next);
        temp->next = NULL;
    }
}

void RemoveAfter(struct List *rmAfterMe) {
    struct List *temp = NULL;

    if (NULL != rmAfterMe) {
        temp = rmAfterMe->next;

        if (NULL != temp) {
            rmAfterMe->next = temp->next;
            free(temp);
        }
        else {
            rmAfterMe->next = NULL;
        }
    }
}
