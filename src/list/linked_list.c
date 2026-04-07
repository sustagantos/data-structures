#include <stdio.h>
#include <stdlib.h>
#include "../../include/list.h"

Node* create_node(int value){
    Node* new_node = (Node*) malloc(sizeof(Node));
    new_node->value = value;
    new_node->next_node = NULL;

    return new_node;
}

LinkedList* list_create() {
    LinkedList* list = (LinkedList*) malloc(sizeof(LinkedList));
    list->head = NULL;
    return list;
}

void list_insert_front(LinkedList* list, int value) {
    Node* new_node = create_node(value);
    new_node->next_node = list->head;
    list->head = new_node;
}

void list_insert_back(LinkedList* list, int value) {
    Node* new_node = create_node(value);

    if (list->head == NULL) {
        list->head = new_node;
        return;
    }

    Node* current = list->head;
    while (current->next_node != NULL) {
        current = current->next_node;
    }

    current->next_node = new_node;
}

bool list_remove(LinkedList* list, int value) {
    Node* current = list->head;
    Node* prev = NULL;

    while (current != NULL) {
        if (current->value == value) {
            if (prev == NULL) {
                list->head = current->next_node;
            } else {
                prev->next_node = current->next_node;
            }
            free(current);
            return true;
        }
        prev = current;
        current = current->next_node;
    }

    return false;
}

void list_print(LinkedList* list) {
    Node* current = list->head;

    while (current != NULL) {
        printf("%d -> ", current->value);
        current = current->next_node;
    }
    printf("NULL\n");
}

void list_free(LinkedList* list) {
    Node* current = list->head;

    while (current != NULL) {
        Node* temp = current;
        current = current->next_node;
        free(temp);
    }

    free(list);
}