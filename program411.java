//float this time

import java.util.*;

class program411{
    public static void main(String A[]){                //khali size nahi dilela bara
        ArrayList <Float> aobj = new ArrayList<Float>();//jevha 10 deto tevha 10 chi capacity jr 11 store kraycha asel tr te navin 10 deta so total 20 hota 

        aobj.add(10.5f);
        aobj.add(20.5f);
        aobj.add(30.5f);
        aobj.add(40.5f);
        aobj.add(50.5f);

        System.out.println(aobj);
        System.out.println(aobj.size()); 
        System.out.println(aobj.contains(70.5)); 
        System.out.println(aobj.get(2));
        aobj.remove(2);
        System.out.println(aobj);
    }
}