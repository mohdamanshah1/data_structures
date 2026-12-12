#include <stdio.h>
#include <stdlib.h>

typedef struct linknode
{
    int value;
    struct linknode *next;
}dnode;

dnode* new(int value)
{
   dnode *node = (dnode*)malloc(sizeof(dnode));
   node->value = value;
   return node;
}

void printlist(dnode *head)
{
    while(head != NULL)
    {
        printf("%d\t", head->value);
        head = head->next;
    }
    printf("\n");
}

void cycle_detection()
{
    dnode *l1 = new(10);
    l1->next = new(20);
    l1->next->next = new(30);
    l1->next->next->next = new(40);
    l1->next->next->next->next = new(50);
    l1->next->next->next->next->next = l1;
    
    dnode *slower = l1, *faster = l1;

    while(faster != NULL && faster->next != NULL);
    {
        slower = slower->next;
        faster = faster->next->next;
        if(slower == faster)
        {
            printf("Cycle detected\n");
            return;
        }
    }
    printf("No Cycle detected\n");

}

int main()
{
    cycle_detection();
    return 0;
}
