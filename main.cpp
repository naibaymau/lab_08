#include <iostream>
#include "linked_list_helper/linked_list.h"
#include "double_linked_list_helper/double_linked_list.h"
#include "stack_queue_helper/stack_queue.h"

using namespace std;

List*a  = create_list(nullptr);

int main() {
    // TODO
    for (int i = 0 ; i < 5; i++) add_head(a,i);
    print_list(a); cout << " "<< getLen(a) << endl;

    cout << add_pos(a,100,4) << " | ";
    print_list(a); cout << " " <<getLen(a) << endl;
    
    cout << add_before(a,200,4) << " | ";
    print_list(a); cout << " " <<getLen(a) << endl;
    
    cout << add_after(a,200,0) << " | ";
    print_list(a); cout << " " <<getLen(a) << endl;

    remove_all(a);
    // END TODO
    return 0;
}
