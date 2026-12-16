import java.security.Key;
import java.util.*;

class Program447
{
    public  static void main(String A[])
    {
            
            HashMap<Integer,String> hobj =  new HashMap<Integer,String>();

            hobj.put(11,"Amit");
            hobj.put(12,"Sagar");
            hobj.put(13,"Rohit");
            hobj.put(14,"Pooja");


            System.out.println(hobj);

            Set keys = hobj.keySet();


            System.out.println(hobj.containsKey(12));
            System.out.println(hobj.containsValue("Rohit"));

        
    }
}