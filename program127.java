import java.util.Scanner ;
class Digit{
    public int CountDigits(int iNo){
        
        
        int iCount = 0;

        if(iNo < 0 ) iNo = -iNo;
        while(iNo != 0 ){
        iNo = iNo /10;                           
        iCount++;
        }

        return iCount;


        
    }
}
public class program127
{
    public static void main(String A[])
    {
        int iRet = 0;
        Scanner sc = new Scanner (System.in);
        System.out.println("Enter a number : ");

        Digit digit = new Digit() ;
        int iValue = sc.nextInt();

        iRet = digit.CountDigits(iValue);
        System.out.println("Number of digits in entered number : "+ iRet);

    }
}



