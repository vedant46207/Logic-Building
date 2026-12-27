
class program672
{
    public static void main(String A[])
    {

        String fName = "Marvellous.txt";
        int fSize = 1987;
      

        String Header = fName+" "+fSize;

        System.out.println(Header);

        System.out.println(Header.length());

        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";

        System.out.println(Header);

        System.out.println(Header.length());

        for(int i = Header.length(); i< 100; i++)
        {
            Header = Header + " ";

        }
        System.out.println(Header);

        System.out.println(Header.length());


        //above code is used in packing 

        //below code is used in unpacking


        Header =Header.trim();

        System.out.println(Header);

        System.out.println(Header.length());


        String tokens [] = Header.split(" ");
        
        System.out.println("File name is : "+tokens[0]);
        System.out.println("File size is : "+tokens[1]);
        
    }
}