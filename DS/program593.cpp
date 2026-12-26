//Stack of character


#include<iostream>
#include<cstdlib>

using namespace std;

struct node 
{
    char data;
    struct node *next;

};

class Stack
{
    public :
        struct node *first;
        int iCount ;

        Stack();    
        void push(char iNo);
        char pop();
        void Display();
        int Count();

};

Stack :: Stack(){

    cout<<"Stack object created \n";

    first = NULL;

    iCount = 0;

}
//InsertFirst
void Stack :: push(char iNo){
    struct node *newn = NULL;

    newn = new node;

    newn->data = iNo;

    newn->next = NULL;

    newn->next = first;

    first = newn;

    iCount ++;
}
//DeleteFirst
char Stack ::  pop(){

    char iRet= 0.0;
    iRet = first->data;
    struct node *temp;
    temp = NULL;
    if(first == NULL)
    {
        cout<<"Empty \n";

        return (char)-1;

    }
    else 
    {
        temp = first;

        first = first ->next;

        delete temp;

        iCount --;
    }

    return iRet;
}   

void Stack ::  Display(){
    struct node *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data <<" |\n";
        temp = temp->next;

    }
    cout<<"NULL\n";
}

int Stack :: Count(){
    return iCount;
}

int main()
{
    Stack *obj = new Stack();
    double iRet ='\0';
    int Result =0;

    obj->push('a');
    obj->push('b');
    obj->push('c');
    obj->push('d');
    obj->push('e');
    obj->push('f');

    obj->Display();
    Result = obj->Count();
    cout<<"Number of elements are : "<<Result<<endl;

    iRet = obj->pop();
    cout<<"Removed element is : "<<iRet<<endl;
    
    obj->Display();
    Result = obj->Count();
    cout<<"Number of elements are : "<<Result<<endl;

    delete obj;

    return EXIT_SUCCESS;
}