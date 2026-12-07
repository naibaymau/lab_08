#include <iostream>
#include "linked_list_helper/linked_list.h"
#include "double_linked_list_helper/double_linked_list.h"
#include "stack_queue_helper/stack_queue.h"

using namespace std;

List*a  = create_list(nullptr);

//debug
void deleteList(List *&L)
{
    if (!isEmpty(L))
    {
        Node* p = L->pHead;
        while (p != nullptr)
        {
            Node* tempNode = p;
            p = p -> pNext;
            delete tempNode;
            tempNode = nullptr;
        }
        L = nullptr;
    } 
}

// g++ -std=c++17 -Wall -g -I linked_list_helper -I double_linked_list_helper -I stack_queue_helper main.cpp linked_list_helper/linked_list.cpp double_linked_list_helper/double_linked_list.cpp stack_queue_helper/stack_queue.cpp -o main ; ./main ; git add . ; git commit -m "DDD" ; git push

int main() {
    // TODO

    add_pos(a,91919,0);
    print_list(a); cout << " | "<< getLen(a) << endl;

    cout << isEmpty(a) << " " << getLen(a) << " " << add_pos(a,99,1) << endl;
    add_pos(a,99,0);

    cout << isEmpty(a)<< " " << getLen(a) << endl;
    add_head(a,0);
    cout << isEmpty(a) << " " << getLen(a) << endl;

    for (int i = 1 ; i < 5; i++) add_head(a,i);
    print_list(a); cout << " | "<< getLen(a) << endl;

    add_tail(a,101); 
    print_list(a); cout << " | "<< getLen(a) << endl;

    add_pos(a,102,0);
    print_list(a); cout << " | "<< getLen(a) << endl;
    add_pos(a,103,1);
    print_list(a); cout << " | "<< getLen(a) << endl;
    add_pos(a,1111,10);
    print_list(a); cout << " | "<< getLen(a) << endl;

    add_before(a,2222,1111);
    print_list(a); cout << " | "<< getLen(a) << endl;

    deleteList(a);
    // END TODO
    return 0;
}
