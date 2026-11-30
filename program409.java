import java.util.*;

class program409{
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
        System.out.println(aobj.get(2));
        // aobj.remove(51);
        //here 51 is index not value
        //if some data strucutre allows duplicate then it cannot remove
        //data structure allowd duplicates --> give index
        //data sturrecute does not allow duplciates --> removes data
        aobj.remove(2);
        System.out.println(aobj);
    }
}