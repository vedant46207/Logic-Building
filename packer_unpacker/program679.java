import java.io.*;
class program679
{
    public static void main(String A[])     throws IOException       
    {

        String FolderName = "Demo";

        File fobj = new File(FolderName);

        if(fobj.exists())
        {
            System.out.println("Folder is present");
        }
        else 
        {
            System.out.println("there is no such folder ");
        }
        

    }
}