import java.io.*;

class program642
{
    public static void main(String A[])     throws  Exception
    {
    
        FileReader fobj = new FileReader("Python.txt");
        System.out.println((char)fobj.read());                        //74 - "J" first letter of Jay Ganesh 
        System.out.println((char)fobj.read());                        //97 - "a" second letter of Jay Ganesh 
        System.out.println((char)fobj.read());                        //121 - "y" third letter of Jay Ganesh 
        System.out.println(fobj.read());     
    }                  
}