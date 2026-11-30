import java.util.*;

class program413{
    public static void main(String A[]){
        ArrayList <Integer> aobj = new ArrayList<Integer>(10); 

        int iSum = 0;
        int iCnt =0;

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        for(iCnt =0; iCnt <= aobj.size()-1; iCnt++){
            iSum = iSum + aobj.get(iCnt);
        }
        System.out.println(iSum);
        aobj.clear(); //data is cleared 
        /*
        ▲ LB main › java program413.java
        295
        []
         */
        System.out.println(aobj);
    }
}