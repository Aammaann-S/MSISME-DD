
#define ALLOC_FAIL NULL
#define NODE_ALLOC_FAIL 0
#define SUCCESS 1
#define FOUND 1
#define NOT_FOUND 0
#define LIST_EMPTY 0
struct _node_
{
    int data;
    struct _node_ *ptr;
};
typedef struct _node_ Node;

struct _linked_list_
{
    Node *head, *tail;
    int count;
};
typedef struct _linked_list_ List;

List * initialise_memory();
int insert_node_at_beg(List *, int *data);
int insert_node_at_end(List *, int *data);
void display_list(List *);
List * deallocate_list(List *);
int delete_at_beg(List *, int *data);



