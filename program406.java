import java.util.*;

class program406{
    public static void main(String A[]){
        ArrayList <Integer> aobj = new ArrayList<Integer>(); //array list of integers

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(51); //duplicates allowed 
        aobj.add(101);
        aobj.add(111);

/*
[11, 21, 51, 101, 111]
▲ LB main › java program406.java          data stored as array and duplicates allowd 

[11, 21, 51, 51, 101, 111]
*/

        System.out.println(aobj);
    }
}