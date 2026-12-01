import java.util.*; 
//java.util.Linedlist;

class Student {
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    @Override
    public String toString() {
        return Rno + " | " + Name + " | " + Marks + " | " + City;
    }

    public Student(int A, String B, float C, String D) { // parameterized constructor
        this.Rno = A;
        this.Name = B;
        this.Marks = C;
        this.City = D;
    }
}

class program422{
    public static void main(String A[]) {

        ArrayList <Student> aobj = new ArrayList<Student>();

        Student sobj1 = new Student(11, "Amit", 89.78f, "Pune");
        Student sobj2 = new Student(12, "Pooja", 78.78f, "Mumbai");
        Student sobj3 = new Student(13, "Rahul", 80.78f, "Satara");
        Student sobj4 = new Student(14, "Kalpana", 90.79f, "Pune");

        aobj.add(sobj1);
        aobj.add(sobj2);
        aobj.add(sobj3);
        aobj.add(sobj4);  
        //linked list is now ready 
        System.out.println(aobj);

        Iterator iobj = aobj.iterator();   

        while(iobj.hasNext()){
            System.out.println(iobj.next());
        }

        aobj.clear();


    }
}