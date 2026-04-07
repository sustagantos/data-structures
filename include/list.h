#ifndef LIST_H
#define LIST_H

#include <stdbool.h>

typedef struct Node {
    int value;
    struct Node* next_node;
} Node;

typedef struct {
    Node* head;
} LinkedList;

Node* create_node(int value);
LinkedList* list_create();
void list_insert_front(LinkedList* list, int value);
void list_insert_back(LinkedList* list, int value);
bool list_remove(LinkedList* list, int value);
void list_print(LinkedList* list);
void list_free(LinkedList* list);

#endif