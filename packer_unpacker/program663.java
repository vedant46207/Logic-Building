
class program663
{
    public static void main(String A[])
    {
        
        //tokeniztion - 
        //india is my country - tokens = 4 
        //slipt india is my and country 
        //we get sperate words
        //we have a function in java named split
        //todtana sagaychay ki ky sapadla (space in this case)

        String str = "india is my country";
      
        String Arr[] = str.split(" ");                  //" " is delimiter

        System.out.println(Arr.length);                 //4 ->>>>> we get 4 because there are 4 words 

        
    }
}