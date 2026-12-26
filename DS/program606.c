#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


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

bool Search(PNODE first, int iNo)
{
    bool bFlag = false;

    while(first != NULL)
    {
        if(iNo == first ->data )
        {
            bFlag = true ;

            break;
        }
        else if(iNo < first ->data )
        {
            first = first->lchild;
        }
        else if(iNo > first ->data)
        {
            first = first->rchild;
        }
    }

    return bFlag;
}

int Count(PNODE first)
{
    static int iCount =0;
    if(first != NULL)
    {
        iCount ++;
        Count(first ->lchild);
        Count(first ->rchild);
    }
    return iCount ;
}
int CountParent(PNODE first)
{
    static int iCount =0;
    if(first != NULL)
    {
        if(first ->rchild != NULL || first->lchild != NULL)
        {
            iCount ++;
        }
        
        CountParent(first ->lchild);
        CountParent(first ->rchild);
    }
    return iCount ;
}
int CountLeaf(PNODE first)
{
    static int iCount =0;
    if(first != NULL)
    {
        if(first->rchild == NULL && first ->lchild == NULL)
        {
            iCount ++;
        }
        CountLeaf(first ->lchild);
        CountLeaf(first ->rchild);
    }
    return iCount ;
}
int main()
{

    PNODE head = NULL;
    bool bRet = false;
    int iRet =0;

    Insert(&head, 11);
    Insert(&head, 7);
    Insert(&head, 21);
    Insert(&head, 15);
    Insert(&head, 9);
    Insert(&head, 51);
    Insert(&head, 40);
    Insert(&head, 51);
    Insert(&head, 29);
    Insert(&head, 5);
    Insert(&head, 4);
    Insert(&head, 6);



    printf("InOrder : ");
    InOrder(head);
    printf("\n");

    iRet = Count(head);
    printf("Number of elements are : %d \n", iRet);
    iRet = CountParent(head);
    printf("Number of parent nodes are : %d \n", iRet);
    iRet = CountLeaf(head);
    printf("Number of leaf nodes are : %d \n", iRet);



    return EXIT_SUCCESS;

}
