import java.util.*; 

class program430{
    public static void main(String A[]) {
        Stack <String>sobj = new Stack<String>(); 

        System.out.println(sobj.capacity());
        // 10 (number of empty stack frames) --> no data

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.println(sobj);

        System.out.println(sobj.pop());//pop ky kela
        System.out.println(sobj);      //pop kelya nantr
        /*
        [Pune, Mumbai, Satara, Nashik]
        Nashik
        [Pune, Mumbai, Satara]
        */

        System.out.println(sobj.peek()); //displays top value (does not pop)
        System.out.println(sobj); 

        /*
        [Pune, Mumbai, Satara, Nashik]
        Nashik
        [Pune, Mumbai, Satara]
        Satara
        [Pune, Mumbai, Satara]
        */

    }
}