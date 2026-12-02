#include "linked_list.h"

Node* create_node(int data){
    return new Node{data,nullptr};
}
List* create_list(Node* p_node){
    List* tempList = new List;
    tempList->pHead = tempList->pTail = p_node;
    return tempList;
}
bool add_head(List*& L, int data){
    Node* newNode = create_node(data);
    if (L == nullptr) L = create_list(newNode);
    else if (L->pHead != nullptr && L->pTail != nullptr){
        Node* tempNode = L->pHead;
        L->pHead = newNode;
        L->pHead->pNext = tempNode;
        tempNode = nullptr;
    } else {
        L->pHead = L->pTail = newNode;
    }
    return true;
}
bool add_tail(List*& L, int data){
    Node* newNode = create_node(data);
    if (L == nullptr) L = create_list(newNode);
    else if (L->pHead != nullptr && L->pTail != nullptr) {
        Node* tempNode = L->pTail;
        L->pTail = newNode;
        tempNode->pNext = newNode;
        tempNode = nullptr;
    } else {
        L->pHead = L->pTail = newNode;
    }
    return true;
}
void print_list(List* L){
    if (L != nullptr){
        if (L->pHead != nullptr && L->pTail != nullptr){
            bool first = false;
            Node*p;
            for (p=L->pHead;p->pNext!=nullptr;p=p->pNext){
                if (first != false) std::cout << " ";
                std::cout << p->key;
                first = true;
            }
            if (first != false) std::cout << " ";
            std::cout << p->key;
        }
    }
}