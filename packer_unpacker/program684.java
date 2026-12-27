import java.io.*;
class program684
{
    public static void main(String A[])     throws IOException       
    {

        String FolderName = "Demo";
        String Header = "";

        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of files in folder are : "+fArr.length);


            for(int i =0; i< fArr.length ; i++)
            {
                Header = "";
                Header = Header + fArr[i].getName();
                Header = Header + " ";
                Header = Header + fArr[i].length();

                System.out.println(Header);
            }
        }
        else 
        {
            System.out.println("there is no such folder ");
        }
        

    }
}