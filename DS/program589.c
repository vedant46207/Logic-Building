#include<stdio.h>
#include<stdlib.h>


struct node 
{
    int data;
    struct node *rchild;
    struct node *lchild;

};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;


int main()
{
    PNODE head = NULL;
    
    return EXIT_SUCCESS;

}
