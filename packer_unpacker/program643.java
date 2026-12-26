import java.io.*;

class program643
{
    public static void main(String A[])     throws  Exception
    {
    
        int iRet =0;
        FileReader fobj = new FileReader("Python.txt");
        while((iRet = fobj.read()) != -1)
        {
            System.out.print((char)iRet);
        }

        System.out.println();
        fobj.close();
            
    }                  
}