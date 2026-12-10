
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "list.h"


int main()
{
    List *test;
    int input = 10;

    test = initialise_memory();
    assert(test != NULL);
    assert(test->head == NULL && test->tail == NULL);
    assert(test->count == 0);

    assert(insert_node_at_beg(test, &input) == SUCCESS); input++;
    assert(insert_node_at_beg(test,  &input) == SUCCESS); input++;
    assert(insert_node_at_beg(test,  &input) == SUCCESS); input++;
    assert(insert_node_at_beg(test,  &input) == SUCCESS); input++;
    assert(insert_node_at_beg(test,  &input) == SUCCESS); input++;

    assert(test->head->data == 14);
    assert(test->tail->data == 10);
    assert(test->count == 5);

    assert(insert_node_at_end(test, &input)); input++;
    assert(insert_node_at_end(test,&input)); input++;
    assert(insert_node_at_end(test,  &input));input++;
    assert(test->count == 8);
    assert((test->tail->data == 17));

     display_list(test);

     assert(delete_at_beg(test, &input)==SUCCESS);
     assert(input == 14);
     display_list(test);
     assert(delete_at_beg(test, &input)==SUCCESS);
     display_list(test);

    return 0;
}
