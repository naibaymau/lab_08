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

int getLen(List *& L){
    int res = 0;
    for (Node* p = L->pHead; p!=nullptr; p=p->pNext) res++;
    return res;
}

bool add_pos(List*& L, int val, int pos){
    if (L == nullptr && pos == 0) return true;
    else if (pos >=0 && pos <= getLen(L)) {
        if (pos != 0){
            Node* newNode = create_node(val);
            for (Node* p = L->pHead; p != nullptr; p=p->pNext){
                pos--;
                if (pos == 0){
                    Node* tempNode = p->pNext;
                    p->pNext = newNode;
                    newNode->pNext = tempNode;
                }
            }
        } else if (pos == 0) add_head(L,val);
        return true;
    }
    return false;
}
bool add_before(List*& L, int data, int val){
    int pos = 0;
    for (Node* p = L->pHead; p != nullptr; p=p->pNext){
        if (p->key == val) {
            add_pos(L,data,pos);
            return true;
        }
        pos++;
    }
    return false;
}
bool add_after(List*& L, int data, int val){
    int pos = 0;
    for (Node* p = L->pHead; p != nullptr; p=p->pNext){
        if (p->key == val) {
            add_pos(L,data,pos+1);
            return true;
        }
        pos++;
    }
    return false;
}
void remove_head(List*& L){
    if (L!=nullptr)
        if (L->pHead != nullptr){ 
            Node* tempNode = L->pHead->pNext;
            if (tempNode != nullptr){
                delete L->pHead;
                L->pHead = tempNode;
            } else delete L->pHead;
        }
}
void remove_tail(List*& L){
    if (L!=nullptr)
        if (L->pTail != nullptr){ 
            int count = getLen(L)-1;
            Node*p = L->pHead;
            while (count--) p=p->pNext;
            delete L->pTail;
            p->pNext = nullptr;
            L->pTail = p->pNext;
        }
}
void remove_pos(List*& L, int pos){
    if (L != nullptr) 
        if (pos >=0 && pos < getLen(L)) {
            if (pos != 0){
                for (Node* p = L->pHead; p != nullptr; p=p->pNext){
                    pos--;
                    if (pos == 0){
                        Node* tempNode = p->pNext->pNext;
                        delete p->pNext;
                        p->pNext = tempNode;
                    }
                }
            } else if (pos == 0) remove_head(L);
                else if (pos == getLen(L)-1)remove_tail(L);
    }
}
void remove_all(List*& L){
    if (L!=nullptr){
        for (int i =0;i<getLen(L);i++) remove_pos(L,i);
        delete L;
        L = nullptr;
    }
}
void remove_before(List* L, int val);
void remove_after(List* L, int val);
int count_elements(List* L);
List* reverse_list(List* L);
void remove_duplicate(List*& L);
bool remove_element(List*& L, int val);