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
    PNODE newn = NULL;
    PNODE temp = NULL;  

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->lchild = NULL;
    newn->rchild = NULL;

    if(*first == NULL)                                                      //tree is empty
    {
        *first = newn;
    }
    else                                                                    //tree contians atleast one node 
    {
        temp = *first;

        while(1)
        {
            if(iNo == temp->data)                                           //duplicate element
            {
                printf("Unable to insert duplicate element \n");
                free(newn);
                break;
            }
            else if(iNo < temp->data)                                       //data is smaller
            {
                if(temp->lchild == NULL)
                {
                    temp ->lchild = newn;
                    break;
                }
                temp = temp->lchild;
            }
            else if (iNo > temp->data)                                      //data is bigger
            {
                if(temp->rchild == NULL)
                {
                    temp ->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }

        }
    }


}
void InOrder(PNODE first)
{
    if(first != NULL)
    {
        InOrder(first->lchild);

        printf("%d\t",first ->data);

        InOrder(first->rchild);

    }
}
void PreOrder(PNODE first)
{
    if(first != NULL)
    {
        printf("%d\t",first ->data);

        PreOrder(first->lchild);
        
        PreOrder(first->rchild);
    }
}
void PostOrder(PNODE first)
{
    if(first != NULL)
    {
        PostOrder(first->lchild);
        
        PostOrder(first->rchild);

        printf("%d\t",first ->data);
    }

}
int main()
{

    PNODE head = NULL;

    Insert(&head, 21);

    Insert(&head, 11);

    Insert(&head, 51);

    printf("InOrder : ");
    InOrder(head);
    printf("\n");

    printf("PreOrder : ");
    PreOrder(head);
    printf("\n");

    printf("PostOrder : ");
    PostOrder(head);
    printf("\n");

    return EXIT_SUCCESS;

}
