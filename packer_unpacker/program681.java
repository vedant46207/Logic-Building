import java.io.*;
class program681
{
    public static void main(String A[])     throws IOException       
    {

        String FolderName = "Demo";

        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is present");
        }
        else 
        {
            System.out.println("there is no such folder ");
        }
        

    }
}