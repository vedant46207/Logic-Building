import java.io.*;

class program636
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
        catch(Exception eobj )             //Generic 
        {
            System.out.println("Exception "+eobj);
        }
    }
}