#include<iostream>
#include<cstdlib>

using namespace std;


template <class T>

struct node 
{
    T data;
    struct node *next;

};
template <class T>
class Stack
{
    public :
        struct node *first;
        int iCount ;

        Stack();    
        void push(int iNo);
        int pop();
        void Display();
        int Count();

};

template <class T>
Stack :: Stack(){

    cout<<"Stack object created \n";

    first = NULL;

    iCount = 0;

}

template <class T>
//InsertFirst
void Stack :: push(int iNo){
    struct node *newn = NULL;

    newn = new node;

    newn->data = iNo;

    newn->next = NULL;

    newn->next = first;

    first = newn;

    iCount ++;
}

template <class T>
//DeleteFirst
int Stack ::  pop(){

    int iRet= 0;
    iRet = first->data;
    struct node *temp;
    temp = NULL;
    if(first == NULL)
    {
        cout<<"Empty \n";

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

template <class T>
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

template <class T>
int Stack :: Count(){
    return iCount;
}

int main()
{
    Stack obj;
    int iRet =0;

    obj.push(11);
    obj.push(21);
    obj.push(51);
    obj.push(101);
    obj.push(111);
    obj.push(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    iRet = obj.pop();
    cout<<"Removed element is : "<<iRet<<endl;
    
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;



    return EXIT_SUCCESS;
}   