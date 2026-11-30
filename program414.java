import java.util.*;

class program414{
    public static void main(String A[]){
        ArrayList <Integer> aobj = new ArrayList<Integer>(10); 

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