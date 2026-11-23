import java.util.Scanner ; 
class program344{
    public static void main(String A[]){
        Scanner scanner = null;

        scanner = new Scanner (System.in); 

        int iSize = 0 ;
        int iCnt = 0 ;
        int ptr [] = null ; 
        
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
 
        //STEP 3 : DEALLOCATE THE MEMORY 

        scanner = null ; 
        ptr = null ; 

        System.gc() ; // GC --> Garbage collector

    }
}