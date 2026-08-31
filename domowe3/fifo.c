#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct FIFO {
    void *buff;
    unsigned int size;
    unsigned int queueLen;
    unsigned int front;
    unsigned int elemSize;
};

void QueueInit(struct FIFO *f, unsigned int n) {
    f->queueLen = 0;
    f->size = 4;
    f->front = 0;
    f->elemSize = n;

    f->buff = malloc(f->size * f->elemSize);
}

bool IsEmpty(struct FIFO *f) {
    return f->queueLen;
}

void Enqueue(struct FIFO *f, void *elem) {
    unsigned int last = 0;
    unsigned int newSize = 0;
    unsigned int id = 0;
    void *newBuff = NULL;

    if (f->queueLen == f->size) {
        newSize = f->size * 2;
        newBuff = malloc(newSize * f->elemSize);

        for (unsigned int i = 0; i < f->queueLen; i += 1) {
            id = (f->front + i) % f->elemSize;
            memcpy((char*)newBuff + i * f->elemSize, (char*)f->buff + id * f->elemSize, f->elemSize);
        }

        free(f->buff);
        f->buff = newBuff;
        f->size = newSize;
        f->front = 0;
    }

    last = (f->front + f->queueLen) % f->elemSize;
    memcpy((char*)f->buff + last * f->elemSize, elem, f->elemSize);
    f->elemSize += 1;
}

void GetFront(struct FIFO *f, void *elem) {
    if (IsEmpty(f)) {
        memcpy(elem, (char*)f->buff + f->front * f->elemSize, f->elemSize);
    }
}

void Dequeue(struct FIFO *f) {
    if (IsEmpty(f)) {
        f->front = (f->front + 1) % f->size;
        f->queueLen -= 1;
    }
}

void FreeMemory(struct FIFO *f) {
    free(f->buff);
    f->buff = NULL;
    f->size = 0;
    f->queueLen = 0;
    f->front = 0;
    f->elemSize = 0;
}

int main() {
    return 0;
}
