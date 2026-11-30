import java.util.*;

class program407{
    public static void main(String A[]){
        ArrayList <Integer> aobj = new ArrayList<Integer>(); 

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);

        aobj.add(101);
        aobj.add(111);

        System.out.println(aobj);
        System.out.println(aobj.size()); //gives size of that array of data = 5(here)
        System.out.println(aobj.get(2)); //here 2 is index
    }
}