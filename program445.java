import java.util.*; 

/*
HashMap --> Non synchornoized
HashTable -->  synchornoized
*/
class program445{
    public static void main(String A[]) {


        HashMap <Integer , String> hobj = new HashMap<Integer , String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar"); 
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);//{11=Amit, 12=Sagar, 13=Rohit, 14=Pooja}

        System.out.println(hobj.keySet()); //[11, 12, 13, 14]
    }
}
