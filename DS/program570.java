class node{


    public int data;
    public node next;
    public node prev;

    public node (int no){
        
        data = no;
        next = null;
        prev = null;

    }

}

class DoublyCL{

    public node first;
    public node last;
    public int iCount;

    public DoublyCL(){

        System.out.println("Linked list object created");

        first = null;
        last = null;
        iCount = 0;

    }
    public void Display(){
        
    }
    public int Count(){
        return iCount;
    }

    public void InsertFirst(int iNo){
        
    }
    public void InsertLast(int iNo){

    }
    public void InsertAtPos(int iNo, int iPos){

    }
    public void DeleteFirst(){

    }
    public void DeleteLast(){

    }
    public void DeleteAtPos(int iPos){

    }


    
}

class program570{
    public static void main(String A[]){

        DoublyCL obj = new DoublyCL();

    }
}