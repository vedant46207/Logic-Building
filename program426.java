import java.util.*; 

class program426{
    public static void main(String A[]) {
        //vector is synchornized (thread safe)
        Vector <Integer>vobj = new Vector<Integer>(20); 
        //capacity is here 20
        //default capacity --> 10(not always depends on java version)

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);
        
        System.out.println(vobj.size());        //4
        System.out.println(vobj.capacity());    //10
        

    }
}