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


void Insert(PPNODE first, int iNo)
{

}
void InOrder(PNODE first)
{
    
}
void PreOrder(PNODE first)
{

}
void PostOrder(PNODE first)
{

}
int main()
{

    PNODE head = NULL;
    Insert(&head, 21);
    Insert(&head, 11);
    Insert(&head, 51);

    return EXIT_SUCCESS;

}
