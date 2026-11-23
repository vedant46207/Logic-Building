import java.util.Scanner ; 
class program345{
    public static float Avg(int Arr[]){
        int iCnt = 0 ;
        float Avg = 0.0f; 
        int iSum  =0; 

        for(iCnt = 0; iCnt < Arr.length; iCnt++){
            iSum = iSum +Arr[iCnt] ;

        }
        return (float)iSum/ (float)Arr.length;
    }

    public static int Summation(int Arr[]){

        int iCnt = 0 ;
        int iSum = 0 ;
        for(iCnt = 0 ; iCnt < Arr.length; iCnt++ ){
            iSum = iSum + Arr[iCnt]; 
        }
        return iSum ; 
    }
    public static void main(String A[]){
        Scanner scanner = null;

        scanner = new Scanner (System.in); 

        int iSize = 0 ;
        int iCnt = 0 ;
        int ptr [] = null ; 
        int iRet = 0 ;
        float fRet = 0.0f; 
        
        System.out.println("Enter number of elements :");
        iSize = scanner.nextInt() ; 
        //STEP 1 : ALLOCATE THE MEMORY 

        ptr = new int[iSize]; 

        //STEP 2 : USE THE MEMORY

        System.out.println("Enter the elements :");
        for(iCnt = 0 ;iCnt <ptr.length; iCnt ++){
            ptr[iCnt ] = scanner.nextInt(); 
        }
        System.out.println("Entered elements are :");

        for (iCnt = 0 ; iCnt <ptr.length; iCnt ++){
            System.out.println(ptr[iCnt]);
        }
        iRet = Summation(ptr);
        System.out.println("Summation of elements is : "+ iRet );

        fRet = Summation(ptr);
        System.out.println("Avg of elements is : "+ fRet );
 
        //STEP 3 : DEALLOCATE THE MEMORY 

        scanner = null ; 
        ptr = null ; 

        System.gc() ; // GC --> Garbage collector

    }
}