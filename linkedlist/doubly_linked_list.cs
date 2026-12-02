#include "stdio.h"
#include "stdlib.h"
#include "stdbool.h"
#include "string.h"

typedef struct doubly_linked_list_node
{
    int value;
    DNode *next_node;
    DNode *previous_node;
}
DNode;

DNode *create_node(int value, DNode *previous_node, DNode *next_node)
{
    DNode *node = (DNode *)malloc(sizeof(DNode));

    if (node == NULL)
    {
        printf("MEMORY ALLOCATION ERROR\n");
        return false;
    }

    node->value = value;
    node->previous_node = previous_node;
    node->next_node = next_node;
    return node;
}

void print_list(const DNode *head)
{
    const DNode *current = head;
    while (current != NULL)
    {
        printf("%d ", current->value);
        current = current->next_node;
    }
    printf("\n");
}

bool validate_insertion(DNode **head_ref)
{
    if (head_ref == NULL)
    {
        return false;
    }

    return true;
}

bool insert_at_beginning(DNode **head_ref, int value)
{
    if (!validate_insertion(head_ref))
        return false;

    DNode *new_node = create_node(value, NULL, *head_ref);
    if (new_node == NULL)
        return false;

    if (*head_ref != NULL)
    {
        (*head_ref)->previous_node = new_node;
    }

    (*head_ref) = new_node;
    return true;
}

bool insert_at_end(DNode** head, int value)
{
    if(!val8date_insertion(head))
        return false;

    DNode* new_node = create_node(value, NULL, NULL);
    if(new_node == NULL)
        return false;



}
