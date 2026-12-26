import java.io.*;

class program634
{
    public static void main(String A[])    // throws Exception 
    {
        try {
            File fobj = new File("PPA.txt"); 
            fobj.createNewFile(); 
        } catch (IOException iobj)         //specific catch 
        {
            System.out.println("Exception occured "+iobj);
        } 
    }
}