import java.util.*; 

class program434{
    public static void main(String A[]) {
        HashSet <Integer>hobj = new HashSet<Integer>(); 


//sequence is not mainted in hashset
//elements are not repeated
//insertion and deletion order is not maintained

//..............................................................
//          order not mainted -->> no index 
//..............................................................
//skip duplicates
//fast lookup 
//fastest way to search element because elments not repeated (internally uses hashtable) 
//here contains will give true/false because there is no index


        hobj.add(11);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);

        System.out.println(hobj);
    }
}
