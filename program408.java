import java.util.*;

class program408{
    public static void main(String A[]){
        ArrayList <Integer> aobj = new ArrayList<Integer>(10); //defines size

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);

        aobj.add(101);
        aobj.add(111);

        System.out.println(aobj);
        System.out.println(aobj.size()); 
        System.out.println(aobj.contains(51)); 
        //checks if it is there in array prints true if it is there else false
        System.out.println(aobj.get(2));
    }
}