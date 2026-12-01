import java.util.*; 

class program435{
    public static void main(String A[]) {
        HashSet <Integer>hobj = new HashSet<Integer>(); 

        hobj.add(111);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);

        System.out.println(hobj);
        System.out.println(hobj.contains(51));
        System.out.println(hobj.contains(55));

        hobj.remove(51);
        System.out.println(hobj);
        System.out.println(hobj.contains(51)); //false
/*
▲ LB main › java program435.java
[51, 21, 101, 11]
true        (no index so gives in true/false)
false       (no index so gives in true/false)
*/
    }
}
