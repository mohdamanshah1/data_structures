#include "stdio.h"
#include "stdlib.h"
#include "stdbool.h"
#include "string.h"

typedef struct doubly_linked_list_node
{
    int value;
    struct doubly_linked_list_node *next_node;
    struct doubly_linked_list_node *previous_node;
}
DNode;

DNode *create_node(int value, DNode *previous_node, DNode *next_node)
{
    DNode *node = (DNode *)malloc(sizeof(DNode));

    if (node == NULL)
    {
        printf("MEMORY ALLOCATION ERROR\n");
        return NULL;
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
    if(!validate_insertion(head))
        return false;

    DNode* new_node = create_node(value, NULL, NULL);
    if(new_node == NULL)
        return false;


    if(*head == NULL)
        *head = new_node;
    else
    {
        DNode* pointer = *head;
        while(pointer->next_node != NULL)
            pointer = pointer->next_node;
        pointer->next_node = new_node;
        new_node->previous_node = pointer;
    }
    return true;
}

bool insert_at_index(DNode **head, int index, int value)
{
    if(!validate_insertion(head) || index < 0)
        return false;
    
    DNode * previous = NULL, *pointer = *head;

    while (pointer != NULL && index > 0)
    {
        previous = pointer; 
        pointer = pointer->next_node;
        index = index - 1;
    }

    if(index > 0)
        return false;

    DNode * new_node = create_node(value, NULL, NULL);
    if(new_node == NULL)
        return false;

    new_node->next_node = pointer;
    new_node->previous_node = previous;

    if(pointer != NULL)
        pointer->previous_node = new_node;

    if(previous != NULL)
        previous->next_node = new_node;
    else
        *head = new_node;

    return true;
}

bool delete_at_front(DNode **head)
{
    if(head == NULL || *head == NULL)
        return false;

    DNode *curr = *head;
    *head = curr->next_node;
    if(*head != NULL)
        (*head)->previous_node = NULL;
    free(curr);
    return true;
}

bool delete_at_end(DNode **head)
{
    if(head == NULL || *head == NULL)
        return false;

    DNode *curr = *head;

    while(curr->next_node != NULL)
        curr = curr->next_node;   

    if(curr->previous_node != NULL)
        curr->previous_node->next_node = NULL;
    else
        *head = NULL;

    free(curr);
    
    return true;
}

bool delete_at_index(DNode **head, int index)
{
	if(head == NULL || *head == NULL || index < 0)
		return false;

    DNode *curr = *head;
    DNode *prev = NULL;

    while(curr != NULL && index > 0)
    {
        prev = curr;
        curr = curr->next_node;
        index--;
    }       

    if(curr == NULL)
        return false;

    if(prev != NULL)
        prev->next_node = curr->next_node;
    else
        *head = curr->next_node;

    if(curr->next_node != NULL)
        curr->next_node->previous_node = prev;

    free(curr);
    return true;
}


int main()
{
    DNode *list = create_node(23, NULL, NULL);
    insert_at_beginning(&list, 323);
    insert_at_beginning(&list,332);
    insert_at_end(&list,667);
    insert_at_index(&list,2,56);
    insert_at_index(&list,2,57);
    print_list(list);    
    delete_at_index(&list, 3);
    print_list(list);

    return 0;
}
