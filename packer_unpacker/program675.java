import java.io.*;
class program675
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

        foobj.write("Jay Ganesh...".getBytes());


        foobj.close();

    }
}