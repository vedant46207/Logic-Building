import java.io.*;
import java.util.*;
class program678
{
    public static void main(String A[])     throws IOException       
    {
        File SrcFile = null;
        File DestFile = null;
        int iRet =0;
        FileInputStream fiobj = null;
        FileOutputStream foobj = null;
        Scanner scanner = null;
        scanner = new Scanner(System.in);
        String SrcFileName = null;
        String DestFileName = null;

        byte Buffer [] = new byte[1000];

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

        fiobj = new FileInputStream(SrcFile);
        foobj = new FileOutputStream(DestFile);
        while((iRet = fiobj.read(Buffer))!= -1)
        {
            foobj.write(Buffer, 0 , iRet);
        }

        fiobj.close();
        foobj.close();
    }
}