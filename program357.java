import java.util.Scanner ; 

class Number {
    private int Arr[];

    public Number(int iSize){
        Arr = new int[iSize]; 

    }
    public void Accept(){
        int iCnt = 0 ;
        Scanner scanner = new Scanner(System.in);
        System.out.println("Enter the elements :");
        for (iCnt = 0 ;iCnt <Arr.length;iCnt++){
            Arr[iCnt ] = scanner.nextInt();
        }
    }
    public void Display(){
        int iCnt = 0 ;
        System.out.println("Entered elements are :");
        for(iCnt = 0 ;iCnt <Arr.length; iCnt++){
            System.out.println(Arr[iCnt]);
        }
    }
    public int Summation(){
        int iCnt = 0 ;
        int iSum = 0;
        System.out.println("Entered elements are :");
        for(iCnt = 0 ;iCnt <Arr.length; iCnt++){
            iSum = iSum + Arr[iCnt];
        }
        return iSum ; 
    }
    public float Avg(){
        int iCnt = 0 ;
        int iSum = 0;
        System.out.println("Entered elements are :");
        for(iCnt = 0 ;iCnt <Arr.length; iCnt++){
            iSum = iSum + Arr[iCnt];
        }
        return ((float)iSum/ (float)Arr.length) ; 
    }

    
};
class program357 {
    public static void main(String A[]){
        Scanner scanner = new Scanner (System.in);

        Number nobj1 = new Number(5);

        nobj1.Accept();
        nobj1.Display();
        System.out.println(nobj1.Summation());
        System.out.println(nobj1.Avg());

        nobj1 = null; 
        System.gc();
    }
}
