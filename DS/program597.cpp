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
    Stack<char> *cobj = new Stack<char>;
    Stack<double> *dobj = new Stack<double>;

    cobj->push('A');
    cobj->push('B');
    cobj->push('C');
    cobj->push('D');

    cobj->Display();
    cout<<"Removed element is "<< cobj->pop()<<endl;

    dobj->push(11.90);
    dobj->push(21.90);
    dobj->push(51.90);
    dobj->push(101.90);

    dobj->Display();
    cout<<"Removed element is "<<dobj->pop()<<endl;

    cout<<"Number of elements "<<cobj->Count();
    cout<<"Number of elements "<<dobj->Count();

    delete cobj;
    delete dobj;


    return EXIT_SUCCESS;
}   