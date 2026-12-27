
class program670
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
        
    }
}