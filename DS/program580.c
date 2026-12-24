//STACK


#include<stdio.h>
#include<stdlib.h>

struct node {

    int data;
    struct node *next;

};

void push(struct node **first, int iNo){                                  //insertfirst
    struct node *newn = NULL;

    newn = (struct node *)malloc(sizeof(struct node));

    newn->next = NULL;

    newn ->data = iNo;

    newn->next = *first;

    *first = newn;

}
int pop(struct node **first ){                                            //deletefirst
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

    printf("Elements of stack are : \n");


    while(first != NULL)
    {
        printf("| %3d | \n", first->data);

        first =first->next;

    }

    printf("|_____|\n");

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


    push(&head , 11);
    push(&head , 21);
    push(&head , 51);
    push(&head , 101);
    push(&head , 111);
    push(&head , 121);

    display(head);
    iRet = Count(head);
    printf("Number of elements in the stack are : %d \n", iRet);
    iRet = pop(&head);
    printf("Popped element is %d \n", iRet);

    display(head);
    iRet = Count(head);
    printf("Number of elements in the stack are : %d \n", iRet);
    iRet = pop(&head);
    printf("Popped element is %d \n", iRet);

    
    return EXIT_SUCCESS;
}