import java.util.*; 

class program427{
    public static void main(String A[]) {
        Vector <Integer>vobj = new Vector<Integer>();

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);
        //here we are just trying to change the capacity 
/*
java program427.java
[11, 21, 51, 101]
12 -->size
20 -->capacity
*/
        
        System.out.println(vobj.size());        //4
        System.out.println(vobj.capacity());    //10
        

    }
}