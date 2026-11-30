import java.util.*;

class program415{
    public static void main(String A[]){
        // LinkedList <Integer> aobj = new LinkedList<Integer>(10); gives error (because it has default constructor)
        LinkedList <Integer> aobj = new LinkedList<Integer>(); 

        int iSum = 0;
        int iCnt =0;

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);
        
        //Iterator iobj = new Iterator 
        Iterator iobj = aobj.iterator();
        //Iterator --> class
        //iterator --> method

        while(iobj.hasNext()){
            System.out.println(iobj.next());
        }
    }
}