
class program669
{
    public static void main(String A[])
    {

        String fName = "A.txt";
        int fSize = 10;
      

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