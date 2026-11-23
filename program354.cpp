#include<iostream>
#include<cstdlib>

using namespace std ; 
class Number {
    private :
        int *Arr ;
        int iLength;
    public :
        Number(int iSize){
            cout<<"inside constructor :\n";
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
        int Summation(){
            int iCnt = 0 ;
            int iSum = 0;
            for(iCnt = 0 ; iCnt <iLength; iCnt++){
                iSum = iSum + Arr[iCnt];
            }
            return iSum ;
        }
        float Average(){
            int iCnt = 0 ;
            int iSum = 0;
            for(iCnt = 0 ; iCnt <iLength; iCnt++){
                iSum = iSum + Arr[iCnt];
            }
            return ((float)iSum/(float)iLength) ;

        }
};
int main(){
    int iSize = 0;
    int iRet = 0 ;
    float fRet = 0.0f; 
    cout <<"Enter number of elements :\n";
    cin>>iSize ;

    //STEP1 : ALLOCATE MEMORY 
    
    Number *number1 = new Number(iSize);

    //STEP2 : USE MEMORY
    number1 -> Accept();
    number1 -> Display();
    iRet = number1 -> Summation();
    fRet = number1 -> Average();


    cout << "Summation is :"<< iRet <<endl;
    cout <<"Average is :"<< fRet<<endl ;



    //STEP3 : DEALLOCATE THE MEMORY
    

    return EXIT_SUCCESS ;
    delete number1 ; 
    
}


