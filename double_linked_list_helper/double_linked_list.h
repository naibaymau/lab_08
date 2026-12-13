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
void remove_pos_dlist(DList*& L, int pos);
void remove_all_dlist(DList*& L);
void remove_before_dlist(DList* L, int val);
void remove_after_dlist(DList* L, int val);
void print_dlist(DList* L);
int count_dlist(DList* L);
DList* reverse_dlist(DList* L);
void remove_duplicate_dlist(DList*& L);
bool remove_element_dlist(DList*& L, int val);
// ENDTODO

#endif