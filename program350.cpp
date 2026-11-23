#include<iostream>
#include<cstdlib>

using namespace std ; 
class Number {
    public :
        int *Arr ;
        int iLength;

        Number(int iSize){
            cout<<"insaide construcotr :\n";
            this -> iLength = iSize;
            this -> Arr= new int [iLength]; 

        }
        ~Number(){
            cout<<"insaide destructor :\n";
            delete []this -> Arr;
        }
};
int main(){
    //STEP1 : ALLOCATE MEMORY 
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);

    //STEP2 : USE MEMORY

    //STEP3 : DEALLOCATE THE MEMORY
    

    return EXIT_SUCCESS ;
    delete number1 ; 
    delete number2 ;
    
}


