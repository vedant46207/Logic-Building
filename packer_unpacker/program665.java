
class program665
{
    public static void main(String A[])
    {

        String str = "   india  is  my  country   ";
      
        str = str.trim();
        System.out.println(str);
        System.out.println(str.length());

        str = str.replaceAll("\\s+", "");
        System.out.println(str);
        System.out.println(str.length());

        String Arr[] = str.split(" ");  
        System.out.println(str);
        System.out.println(str.length());

        
    }
}