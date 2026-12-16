import java.util.*;



class Program428
{
    public  static void main(String A[])
    {
        //Sysnchronize (Thread safe)
        Vector <Integer> vobj = new Vector <Integer> ();

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);
        

        System.out.println(vobj);

        vobj.set(2, 55);

        System.out.println(vobj);

        System.out.println(vobj.contains(55));
    }
}