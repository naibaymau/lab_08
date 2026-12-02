#ifndef DOUBLE_LINKED_LIST_H
#define DOUBLE_LINKED_LIST_H

#include <iostream>

struct DNode {
    int key;
    DNode *pNext;
    DNode *pPrev;
};

struct DList {
    DNode *pHead;
    DNode *pTail;
};

// TODO

// ENDTODO

#endif
