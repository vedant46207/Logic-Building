//STACK


#include<stdio.h>
#include<stdlib.h>

struct node {

    int data;
    struct node *next;

};

void push(struct node **first, int iNo){                                  //insertfirst

}
int pop(struct node **first ){                                            //deletefirst
    return 0;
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