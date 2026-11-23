import java.util.Scanner ;
class Digit{
    public int SumDigits(int iNo){
        
        
        int iCount = 0;
        int iSum = 0;

        if(iNo < 0 ) iNo = -iNo;
        while(iNo != 0 ){

        iSum = iSum + (iNo %10);
        iNo = iNo /10;                           
        
        }

        return iSum;


        
    }
}
public class program129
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




