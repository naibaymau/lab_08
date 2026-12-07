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


int getLen(List*&L);
bool checkEmpty(List L);

bool add_pos(List*& L, int val, int pos);
bool add_before(List*& L, int data, int val);
bool add_after(List*& L, int data, int val);
void remove_head(List*& L);
void remove_tail(List*& L);
void remove_pos(List*& L, int pos);
void remove_all(List*& L);
void remove_before(List* L, int val);
void remove_after(List* L, int val);
int count_elements(List* L);
List* reverse_list(List* L);
void remove_duplicate(List*& L);
bool remove_element(List*& L, int val);
// ENDTODO

#endif
