import java.util.Scanner ; 
class program341{
    public static void main(String A[]){
        Scanner scanner = new Scanner (System.in) ;

        int iCnt = 0 ;
        int Arr[5] = {0} ; //not allowed(gives error)

        System.out.println("Enter the elements :");
        for(iCnt = 0 ;iCnt <Arr.length; iCnt ++){
            Arr[iCnt ] = scanner.nextInt(); 
        }

        for (iCnt = 0 ; iCnt <Arr.length; iCnt ++){
            System.out.println(Arr[iCnt]);
        }
    }
}