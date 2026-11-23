import java.util.Scanner ;
class Digit{
    public int SumDigits(int iNo){
        
        
        int iCount = 0;
        int iDigit = 0;
        int iSum = 0;

        if(iNo < 0 ) iNo = -iNo;
        while(iNo != 0 ){
        iDigit = iNo %10 ;
        iSum = iSum + iDigit;
        iNo = iNo /10;                           
        
        }

        return iSum;


        
    }
}
public class program128
{
    public static void main(String A[])
    {
        int iRet = 0;
        Scanner sc = new Scanner (System.in);
        System.out.println("Enter a number : ");

        Digit digit = new Digit() ;
        int iValue = sc.nextInt();

        iRet = digit.SumDigits(iValue);
        System.out.println("Sum of digits : "+ iRet);

    }
}



