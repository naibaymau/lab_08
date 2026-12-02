#include "linked_list.h"

Node* create_node(int data){
    return new Node{data,nullptr};
}
List* create_list(Node* p_node){
    
}
bool add_head(List*& L, int data);
bool add_tail(List*& L, int data);
void print_list(List* L);