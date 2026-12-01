import java.util.*; 

/*
HashMap --> Non synchornoized
HashTable -->  synchornoized
*/
class program442{
    public static void main(String A[]) {


        HashMap <Integer , String> hobj = new HashMap<Integer , String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit"); //duplicate value
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "RohitX"); //duplicate key 
        //{11=Amit, 12=Sagar, 13=RohitX, 14=Pooja} (o/p)

        System.out.println(hobj);
    }
}
