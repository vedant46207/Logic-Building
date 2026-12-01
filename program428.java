import java.util.*; 

class program428{
    public static void main(String A[]) {
        Vector <Integer>vobj = new Vector<Integer>();

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);
        
        vobj.set(2, 55); //update the value 
        /*
        2 - index
        55 - value
        */
       System.out.println(vobj);
       System.out.println(vobj.contains(55));
       /*
       [11, 21, 51, 101]
       [11, 21, 55, 101]
       true
       */
        

    }
}