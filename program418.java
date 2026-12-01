class Student {
    public int Rno;
    public String Name ;
    public float Marks;
    public String City;

    @Override  //base class madhe pan ahe ani apan pn krtoy .Here it is just good programming practise
    public String toString(){
        return Rno + " | "+Name+" | "+Marks+" | "+City;
    }
}

class program418 {
    public static void main(String A[]){

        Student sobj = new Student();
        sobj.Rno = 11;
        sobj.Name = "Amit";
        sobj.Marks = 89.78f;
        sobj.City = "Pune";

        System.out.println(sobj); //implicite (automatic) call to toString
                                  //it class
    }
}