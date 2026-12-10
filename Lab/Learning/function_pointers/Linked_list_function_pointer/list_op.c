#include <stdlib.h>
#include<stdio.h>
#include<assert.h>
#include "list.h"

List * initialise_memory()
{
    List *my_list;

    my_list = (List *)malloc(sizeof(List));
    if(my_list == NULL) return ALLOC_FAIL;

    my_list->head = my_list->tail = NULL;
    my_list->count = 0;

    return my_list;
}
Node * get_node(int data)
{
    Node *my_node;

    my_node = (Node *)malloc(sizeof(Node));
    if(my_node == NULL) return NODE_ALLOC_FAIL;
    my_node->data = data;
    my_node->ptr = NULL;

    return my_node;
}
int insert_node_at_beg(List *my_list, int *data)
{
    Node *new_node;

    new_node = get_node(*data);
    if(new_node == NULL) return NODE_ALLOC_FAIL;

    if(my_list->count == 0)
        my_list->head = my_list->tail = new_node;
    else{
        new_node->ptr = my_list->head;
        my_list->head = new_node;
    }
    my_list->count++;

    return SUCCESS;
}

int insert_node_at_end(List *my_list, int *data)
{
    Node *new_node;

    new_node = get_node(*data);
    if(new_node == NULL) return NODE_ALLOC_FAIL;

    if(my_list->count == 0)
        my_list->head = my_list->tail = new_node;
    else{
        my_list->tail->ptr = new_node;
        my_list->tail = new_node;
    }
    my_list->count++;

    return SUCCESS;
}
void display_list(List *my_list)
{
    Node *temp;

    printf("\n");
    for(temp = my_list->head;temp != NULL;temp=temp->ptr)
        printf("%d -> ",temp->data);
    printf("NULL");
}

List * deallocate_list(List *my_list)
{
    Node *temp;

    if(my_list == NULL) return NULL;

    while(my_list->head != NULL)
    {
        temp = my_list->head->ptr;
        free(my_list->head);
        my_list->head = temp;
    }
    free(my_list);
    return NULL;
}

int delete_at_beg(List *my_list, int *data)
{
    Node * temp;
    //check list is empty -> TRUE return LIST_EMPTY
    if(my_list->count == 0)
        return LIST_EMPTY;

    *data = my_list->head->data;
    //check if has one node: free my_list-head and set tail=NULL
      if(my_list->count == 1)
        {
            free(my_list->head);
            my_list->head = my_list->tail = NULL;
        }
        else
        {
            temp = my_list->head;
            my_list->head = my_list->head->ptr;
            free(temp);
        }

    //else temp points to head and move head to next node and free temp
    my_list->count--;
    //decrement count
    return SUCCESS;
   // RETURN SUCCESS
}
