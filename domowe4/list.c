#include <stdio.h>
#include <stdlib.h>

struct List {
    int info;
    struct List *prev;
    struct List *next;
};

void AddFirst(struct List *Node, int data) {
    struct List *temp = NULL;
    struct List *newHead = malloc(sizeof(struct List));

    newHead->info = data;
    newHead->prev = NULL;
    newHead->next = NULL;

    if (NULL != Node) {
        temp->info = Node->info;
        temp->next = Node->next;
        temp->prev = newHead;
        newHead->next = temp;
    }

    Node = newHead;
}

void InsertBefore(struct List *Node, struct List *insertMe, int data) {
    struct List *temp = NULL;
    insertMe = malloc(sizeof(struct List));

    if (NULL != Node) {
        temp = Node->next;

        insertMe->prev = Node;
        insertMe->next = temp;
        Node->next = insertMe;
        insertMe->info = data;

        if (NULL != temp) {
            temp->prev = insertMe;
        }
    }
}

void RemoveFirst(struct List *Node) {
    struct List *temp = NULL;
    if (NULL != Node) {
        temp = Node->next;

        if (NULL != temp) {
            temp = Node;
            Node = Node->next;
            Node->prev = NULL;
            free(temp);
        }
        else {
            free(Node);
        }
    }
}

void RemoveCurrent(struct List *Node, struct List *removeMe) {
    struct List *temp = NULL;

    if (NULL != NULL) {
        temp = removeMe->prev;
        if (NULL == temp) {
            RemoveFirst(Node);
        }
        else {
            temp->next = removeMe->next;
            free(removeMe);
        }
    }
}

void RemoveBefore(struct List *Node, struct List *rmBeforeMe) {
    struct List *temp = NULL;

    if (NULL != Node) {
        temp = rmBeforeMe->prev;

        if (NULL != temp) {
            rmBeforeMe->prev = temp->prev;
            temp->prev->next = rmBeforeMe;
            free(temp);
        }
    }
}
