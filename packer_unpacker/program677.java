import java.io.*;
import java.util.*;
class program677
{
    public static void main(String A[])     throws IOException       
    {
        File SrcFile = null;
        File DestFile = null;

        FileInputStream fiobj = null;
        FileOutputStream foobj = null;

        Scanner scanner = null;

        scanner = new Scanner(System.in);


        String SrcFileName = null;
        String DestFileName = null;

        System.out.println("Enter the name of Source file : ");

        SrcFileName = scanner.nextLine();

        System.out.println("Enter the name of Destination file : ");

        DestFileName = scanner.nextLine();

        SrcFile = new File (SrcFileName);
        DestFile = new File (DestFileName);

        if(!SrcFile.exists())
        {

            System.out.println("Unable to proceed as source file is unavailable");
            return;

        }
        DestFile.createNewFile();

    }
}