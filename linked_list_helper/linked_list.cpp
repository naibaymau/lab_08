#include "linked_list.h"

int getLen(List *& L)
{
    if (isEmpty(L)) return 0;
    Node* p = L->pHead;
    int res=0;
    while (p!=nullptr)
    {
        res++;
        p = p ->pNext;
    }
    return res;
}

bool isEmpty(List *L){
    if (L == nullptr) return 1;
    if (L->pHead == nullptr && L->pTail == nullptr) return 1;
    return 0;
}

Node* create_node(int data){
    return new Node{data,nullptr};
}
List* create_list(Node* p_node){
    return new List{p_node,p_node};
}
bool add_head(List*& L, int data){
    Node* newNode = create_node(data);
    if (isEmpty(L)) {L = create_list(newNode);return 1;}
    newNode -> pNext = L->pHead;
    L->pHead = newNode;
    return 1;
}
bool add_tail(List*& L, int data){
    Node* newNode = create_node(data);
    if (isEmpty(L)) {L = create_list(newNode);return 1;}
    L->pTail->pNext = newNode;
    L->pTail = newNode;
    return 1;
}
void print_list(List* L){
    int c= 0;
    if (!isEmpty(L))
        for (Node* p = L->pHead; p != nullptr; p = p->pNext)
        {
            if (c!=0) std::cout << " ";
            std::cout << p->key;
            c = 1;
        }
}


bool add_pos(List*& L, int val, int pos){
}
bool add_before(List*& L, int data, int val){
}
bool add_after(List*& L, int data, int val){
}
void remove_head(List*& L){
}
void remove_tail(List*& L){
}
void remove_pos(List*& L, int pos){
}
void remove_all(List*& L){
}
void remove_before(List* L, int val){

}
void remove_after(List* L, int val);
int count_elements(List* L);
List* reverse_list(List* L);
void remove_duplicate(List*& L);
bool remove_element(List*& L, int val);