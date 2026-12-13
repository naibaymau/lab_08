#include "double_linked_list.h"
DNode* create_dnode(int data) {
    DNode* node = new DNode;
    node->key = data;
    node->pNext = nullptr;
    node->pPrev = nullptr;
    return node;
}

DList* create_dlist(DNode* p_node) {
    DList* list = new DList;
    list->pHead = p_node;
    list->pTail = p_node;
    return list;
}

int count_dnodes(DList* L) {
    if (L == nullptr) {
        return 0;
    }
    int count = 0;
    for (DNode* p = L->pHead; p != nullptr; p = p->pNext) {
        count++;
    }
    return count;
}

bool add_head_dlist(DList*& L, int data) {
    DNode* node = create_dnode(data);
    if (L == nullptr) {
        L = create_dlist(node);
    } else if (L->pHead == nullptr) {
        L->pHead = node;
        L->pTail = node;
    } else {
        node->pNext = L->pHead;
        L->pHead->pPrev = node;
        L->pHead = node;
    }
    return true;
}

bool add_tail_dlist(DList*& L, int data) {
    DNode* node = create_dnode(data);
    if (L == nullptr) {
        L = create_dlist(node);
    } else if (L->pHead == nullptr) {
        L->pHead = node;
        L->pTail = node;
    } else {
        node->pPrev = L->pTail;
        L->pTail->pNext = node;
        L->pTail = node;
    }
    return true;
}

bool add_pos_dlist(DList*& L, int val, int pos) {
    int n = count_dnodes(L);
    if (pos < 0 || pos > n) {
        return false;
    }
    if (pos == 0) {
        return add_head_dlist(L, val);
    }
    if (pos == n) {
        return add_tail_dlist(L, val);
    }
    DNode* cur = L->pHead;
    for (int i = 0; i < pos; i++) {
        cur = cur->pNext;
    }
    DNode* node = create_dnode(val);
    node->pPrev = cur->pPrev;
    node->pNext = cur;
    cur->pPrev->pNext = node;
    cur->pPrev = node;
    return true;
}

bool add_before_dlist(DList*& L, int data, int val) {
    if (L == nullptr) {
        return false;
    }
    DNode* cur = L->pHead;
    while (cur != nullptr && cur->key != val) {
        cur = cur->pNext;
    }
    if (cur == nullptr) {
        return false;
    }
    if (cur == L->pHead) {
        return add_head_dlist(L, data);
    }
    DNode* node = create_dnode(data);
    node->pPrev = cur->pPrev;
    node->pNext = cur;
    cur->pPrev->pNext = node;
    cur->pPrev = node;
    return true;
}

bool add_after_dlist(DList*& L, int data, int val) {
    if (L == nullptr) {
        return false;
    }
    DNode* cur = L->pHead;
    while (cur != nullptr && cur->key != val) {
        cur = cur->pNext;
    }
    if (cur == nullptr) {
        return false;
    }
    if (cur == L->pTail) {
        return add_tail_dlist(L, data);
    }
    DNode* node = create_dnode(data);
    node->pPrev = cur;
    node->pNext = cur->pNext;
    cur->pNext->pPrev = node;
    cur->pNext = node;
    return true;
}

void remove_head_dlist(DList*& L) {
    if (L == nullptr || L->pHead == nullptr) {
        return;
    }
    DNode* old_head = L->pHead;
    L->pHead = old_head->pNext;
    if (L->pHead == nullptr) {
        L->pTail = nullptr;
    } else {
        L->pHead->pPrev = nullptr;
    }
    delete old_head;
}

void remove_tail_dlist(DList*& L) {
    if (L == nullptr || L->pHead == nullptr) {
        return;
    }
    DNode* old_tail = L->pTail;
    L->pTail = old_tail->pPrev;
    if (L->pTail == nullptr) {
        L->pHead = nullptr;
    } else {
        L->pTail->pNext = nullptr;
    }
    delete old_tail;
}

void unlink_dnode(DList* L, DNode* node) {
    if (node->pPrev != nullptr) {
        node->pPrev->pNext = node->pNext;
    } else {
        L->pHead = node->pNext;
    }
    if (node->pNext != nullptr) {
        node->pNext->pPrev = node->pPrev;
    } else {
        L->pTail = node->pPrev;
    }
    delete node;
}

void remove_pos_dlist(DList*& L, int pos) {
    if (L == nullptr || pos < 0) {
        return;
    }
    DNode* cur = L->pHead;
    for (int i = 0; i < pos && cur != nullptr; i++) {
        cur = cur->pNext;
    }
    if (cur == nullptr) {
        return;
    }
    unlink_dnode(L, cur);
}

void remove_all_dlist(DList*& L) {
    if (L == nullptr) {
        return;
    }
    DNode* cur = L->pHead;
    while (cur != nullptr) {
        DNode* next = cur->pNext;
        delete cur;
        cur = next;
    }
    delete L;
    L = nullptr;
}

void remove_before_dlist(DList* L, int val) {
    if (L == nullptr) {
        return;
    }
    DNode* cur = L->pHead;
    while (cur != nullptr && cur->key != val) {
        cur = cur->pNext;
    }
    if (cur == nullptr || cur->pPrev == nullptr) {
        return;
    }
    unlink_dnode(L, cur->pPrev);
}

void remove_after_dlist(DList* L, int val) {
    if (L == nullptr) {
        return;
    }
    DNode* cur = L->pHead;
    while (cur != nullptr && cur->key != val) {
        cur = cur->pNext;
    }
    if (cur == nullptr || cur->pNext == nullptr) {
        return;
    }
    unlink_dnode(L, cur->pNext);
}

void print_dlist(DList* L) {
    if (L == nullptr) {
        return;
    }
    for (DNode* p = L->pHead; p != nullptr; p = p->pNext) {
        if (p != L->pHead) {
            std::cout << ' ';
        }
        std::cout << p->key;
    }
}

int count_dlist(DList* L) {
    if (L == nullptr) {
        return 0;
    }
    int count = 0;
    for (DNode* p = L->pHead; p != nullptr; p = p->pNext) {
        count++;
    }
    return count;
}

DList* reverse_dlist(DList* L) {
    if (L == nullptr) {
        return nullptr;
    }
    DNode* cur = L->pHead;
    while (cur != nullptr) {
        DNode* next = cur->pNext;
        cur->pNext = cur->pPrev;
        cur->pPrev = next;
        cur = next;
    }
    DNode* tmp = L->pHead;
    L->pHead = L->pTail;
    L->pTail = tmp;
    return L;
}

void remove_duplicate_dlist(DList*& L) {
    if (L == nullptr) {
        return;
    }
    for (DNode* p = L->pHead; p != nullptr; p = p->pNext) {
        DNode* q = p->pNext;
        while (q != nullptr) {
            DNode* next = q->pNext;
            if (q->key == p->key) {
                unlink_dnode(L, q);
            }
            q = next;
        }
    }
}

bool remove_element_dlist(DList*& L, int val) {
    if (L == nullptr) {
        return false;
    }
    bool removed = false;
    DNode* cur = L->pHead;
    while (cur != nullptr) {
        DNode* next = cur->pNext;
        if (cur->key == val) {
            unlink_dnode(L, cur);
            removed = true;
        }
        cur = next;
    }
    return removed;
}