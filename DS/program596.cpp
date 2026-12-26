//stack of generic type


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
        struct node <T> *first;
        int iCount ;

        Stack();    
        void push(T iNo);
        T pop();
        void Display();
        int Count();

};

template <class T>
Stack <T>:: Stack(){

    cout<<"Stack object created \n";

    first = NULL;

    iCount = 0;

}

template <class T>
//InsertFirst
void Stack <T>:: push(T iNo){
    struct node <T> *newn = NULL;

    newn = new node<T>;

    newn->data = iNo;

    newn->next = NULL;

    newn->next = first;

    first = newn;

    iCount ++;
}

template <class T>
//DeleteFirst
T Stack <T>::  pop(){

    T iRet ;
    iRet = first->data;
    struct node<T> *temp;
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
void Stack <T>::  Display(){
    struct node <T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data <<" |\n";
        temp = temp->next;

    }
    cout<<"NULL\n";
}

template <class T>
int Stack <T>:: Count(){

    return iCount;

}

int main()
{
    Stack<char> *obj = new Stack<char>();
    char iRet ='\0';
    int Result = 0;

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



    // return EXIT_SUCCESS;
}   