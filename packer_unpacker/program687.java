import java.io.*;
class program687
{
    public static void main(String A[])     throws IOException       
    {

        String FolderName = "Demo";
        String Header = "";
        String packFileName = "Pack.txt";

        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            File packobj = new File(packFileName);
            packobj.createNewFile();
            FileOutputStream foobj = new FileOutputStream(packobj);
            

            System.out.println("Folder is present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of files in folder are : "+fArr.length);


            for(int i =0; i< fArr.length ; i++)
            {
                Header = "";
                Header = Header + fArr[i].getName();
                Header = Header + " ";
                Header = Header + fArr[i].length();

                for(int j = Header.length(); j< 100; j++)
                {
                    Header = Header + " ";
                }
                System.out.println(Header);
                System.out.println(Header.length());

                foobj.write(Header.getBytes());

            }

            foobj.close();
        }
        else 
        {
            System.out.println("there is no such folder ");
        }
        

    }
}