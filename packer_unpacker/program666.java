
class program666
{
    public static void main(String A[])
    {

        String str = "   india  is  my  country   ";
      

        str = str.replaceAll("\\s+", "");
        System.out.println(str);
        System.out.println(str.length());

        String Arr[] = str.split(" ");  
        System.out.println(Arr);
        System.out.println(Arr.length);

        
    }
}