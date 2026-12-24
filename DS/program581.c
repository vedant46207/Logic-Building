//QUEUE


#include<stdio.h>
#include<stdlib.h>

struct node {

    int data;
    struct node *next;

};

void enqueue(struct node **first, int iNo){                                  //insertfirst
    struct node *newn = NULL;

    newn = (struct node *)malloc(sizeof(struct node));

    newn->next = NULL;

    newn ->data = iNo;

    struct node *temp = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else 
    {
        temp = *first;

        while(temp->next != NULL){

            temp = temp->next;

        }
    }


}
int dequeue(struct node **first ){                                            //deletefirst
    int iret = 0;

    struct node *temp = NULL;

    if(*first == NULL){                                                   //Stack is empty
        printf("Stack is empty \n");
        return -1 ;

    }
    else                                                                //atleast one node
    {

        iret = (*first) ->data;

        temp = *first;

        *first = (*first )->next;

        free(temp);

        return iret ;
        
    }
}
void display(struct node *first){

    printf("Elements of queue are : \n");


    while(first != NULL)
    {
        printf("| %3d | - ", first->data);

        first =first->next;

    }

    printf("\n");


}
int Count(struct node *first){
    int iCount =0;
    while(first != NULL)
    {
        iCount ++;
        first =first->next;

    }
    return iCount;
}


int main(){

    struct node *head = NULL;
    int iRet =0;


    enqueue(&head , 11);
    enqueue(&head , 21);
    enqueue(&head , 51);
    enqueue(&head , 101);
    enqueue(&head , 111);
    enqueue(&head , 121);

    display(head);
    iRet = Count(head);
    printf("Number of elements in the queue are : %d \n", iRet);
    iRet = dequeue(&head);
    printf("Removed element is %d \n", iRet);

    display(head);
    iRet = Count(head);
    printf("Number of elements in the queue are : %d \n", iRet);
    iRet = dequeue(&head);
    printf("Removed element is %d \n", iRet);

    
    return EXIT_SUCCESS;
}