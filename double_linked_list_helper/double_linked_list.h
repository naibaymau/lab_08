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

DNode* create_dnode(int data);
DList* create_dlist(DNode* p_node);
bool add_head_dlist(DList*& L, int data);
bool add_tail_dlist(DList*& L, int data);
bool add_pos_dlist(DList*& L, int val, int pos);
bool add_before_dlist(DList*& L, int data, int val);
bool add_after_dlist(DList*& L, int data, int val);
void remove_head_dlist(DList*& L);
void remove_tail_dlist(DList*& L);
// ENDTODO

#endif
