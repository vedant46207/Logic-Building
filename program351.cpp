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
            cout<<"inside destructor :\n";
            delete []this -> Arr;
        }
        void Accept(){
            int iCnt = 0;
            cout <<"Enter the elements :\n";

            for (iCnt = 0;iCnt < iLength;iCnt ++){
                cin >> Arr[iCnt ] ;
            }

        }
        void Display(){
            int iCnt = 0;
            cout <<"elements of the array are :\n";

            for (iCnt = 0;iCnt < iLength;iCnt ++){
                cout << Arr[iCnt] <<endl ;

            }

        }
};
int main(){
    //STEP1 : ALLOCATE MEMORY 
    Number *number1 = new Number(5);

    //STEP2 : USE MEMORY
    number1 -> Accept();
    number1 -> Display();

    //STEP3 : DEALLOCATE THE MEMORY
    

    return EXIT_SUCCESS ;
    delete number1 ; 
    
}


