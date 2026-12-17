#include "linked_list.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>

void insertNode(struct Node** p_head, struct Node* position, int data) 
{
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node*));
    if (new_node == NULL) return;
    new_node->data = data;

    // prev point to node before position
    struct Node* prev = *p_head;
    while (prev->next != NULL && prev->next != position)
    {
        prev = prev->next;
    }

    new_node->next = position;
    prev->next = new_node;
}

void pushBack(struct Node** p_head, int data)
{
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    if (new_node == NULL) return;
    new_node->data = data;
    new_node->next = NULL;

    // if list empty
    if (*p_head == NULL)
    {
        new_node->next = *p_head;
        *p_head = new_node;
        return;
    }

    // point to last node
    struct Node* last = *p_head;
    while (last->next != NULL)
    {
        last = last->next; 
    }
    last->next = new_node;
}

void deleteNode(struct Node** p_head, struct Node* position) 
{
    // your implementation
}

int sizeOfList(struct Node* head) 
{
    int count = 0;
    // your implementation

    return count;
}

void deleteList(struct Node **p_head)
{
    // your implementation
}

// Display the linked list
void displayList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// display the linked list to a string output
void displayListToString(struct Node* head, char* output) {
    sprintf(output, "%s", "");
    char temp_str[100];
    struct Node* temp = head;
    while (temp != NULL) {
        sprintf(temp_str, "%d -> ", temp->data);
        strcat(output, temp_str);
        temp = temp->next;
    }
    // concatenate NULL to the output string    
    sprintf(temp_str, "NULL");
    strcat(output, temp_str);
}