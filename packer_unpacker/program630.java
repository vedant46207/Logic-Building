import java.io.*;

class program630
{
    public static void main(String A[])
    {
        File fobj = new File("PPA.txt");

        if(fobj.exists() == true)
        {
            System.out.println("File is presnet in current directory");
        }
        else 
        {
            System.out.println("There is no such file ");
        }
    }
}