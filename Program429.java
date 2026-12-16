import java.util.*;



class Program429
{
    public  static void main(String A[])
    {
        Stack <String> sobj = new Stack<String>();   

        System.out.println(sobj.capacity());//10

        
        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.print(sobj);

    }
}