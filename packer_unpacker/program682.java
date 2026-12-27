import java.io.*;
class program682
{
    public static void main(String A[])     throws IOException       
    {

        String FolderName = "Demo";

        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of files in folder are : "+fArr.length);
        }
        else 
        {
            System.out.println("there is no such folder ");
        }
        

    }
}