import java.io.*;
class program673
{
    public static void main(String A[])     throws IOException       
    {
        FileOutputStream foobj = null;

        File fobj = new File("Pune.txt");
        
        if(!fobj.exists())
        {
            fobj.createNewFile();
        }


        foobj = new FileOutputStream(fobj);

    }
}