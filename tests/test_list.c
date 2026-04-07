#include <stdio.h>
#include "../include/list.h"

int main() {
    LinkedList* list = list_create();

    list_insert_back(list, 10);
    list_insert_back(list, 20);
    list_insert_front(list, 5);

    list_print(list); 

    list_remove(list, 10);
    list_print(list); 
    

    list_free(list);
    return 0;
}