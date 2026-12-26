import java.io.*;

class program640
{
    public static void main(String A[])     throws  Exception
    {

        FileWriter fobj = new FileWriter("Python.txt");

        fobj.write("Jay Ganesh...");                            //issue
        
        fobj.close();                                           //issue resolved
    }
}