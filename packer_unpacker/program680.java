import java.io.*;
class program680
{
    public static void main(String A[])     throws IOException       
    {

        String FolderName = "hllo";

        File fobj = new File(FolderName);

        if(fobj.exists())
        {
            System.out.println("Folder is present");
        }
        else 
        {
            System.out.println("There is no such folder ");
        }
        

    }
}