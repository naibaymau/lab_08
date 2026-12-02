#ifndef STACK_QUEUE_H
#define STACK_QUEUE_H

#include <iostream>
struct SNode {
    int key;
    SNode *pNext;
};

struct Stack {
    SNode *pTop;
};

struct Queue {
    SNode *pHead;
    SNode *pTail;
};

// TODO

// ENDTODO

#endif
