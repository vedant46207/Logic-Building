import java.util.Scanner ; 
class program342{
    public static void main(String A[]){
        Scanner scanner = new Scanner (System.in) ;

        //int Arr[5] = {0} ; //not allowed
        int iCnt = 0 ;
        int Arr [] = new int[5]; 
        
        System.out.println("Enter the elements :");
        for(iCnt = 0 ;iCnt <Arr.length; iCnt ++){
            Arr[iCnt ] = scanner.nextInt(); 
        }
        System.out.println("Entered elements are :");

        for (iCnt = 0 ; iCnt <Arr.length; iCnt ++){
            System.out.println(Arr[iCnt]);
        }
    }
}