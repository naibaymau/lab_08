#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <iostream>

struct Node {
    int key;
    Node *pNext;
};

struct List {
    Node *pHead;
    Node *pTail;
};

// TODO
Node* create_node(int data);
List* create_list(Node* p_node);
bool add_head(List*& L, int data);
bool add_tail(List*& L, int data);
void print_list(List* L);
// ENDTODO

#endif
