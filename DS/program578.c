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

}
int Count(struct node *first){
    return 0;
}


int main(){

    struct node *head;
    int iRet =0;

    push(&head , 11);
    push(&head , 21);
    push(&head , 51);
    push(&head , 101);

    iRet = pop(&head);
    printf("Popped element is %d \n", iRet);


    iRet = pop(&head);
    printf("Popped element is %d \n", iRet);

    
    return EXIT_SUCCESS;
}