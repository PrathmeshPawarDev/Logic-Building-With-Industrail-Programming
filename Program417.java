class Student
{
    public int Rno;
    public String Name;
    public Float Marks;
    public String City;

    
    public String toString()
    {
        
        return "Inside to String method";  
    }

} 

class Program417
{
    public  static void main(String A[])
    {
        Student sobj = new Student();

        sobj.Rno = 11;
        sobj.Name = "Amit";
        sobj.Marks = 89.78f;
        sobj.City = "Pune";

        System.out.println(sobj);// Implicit call toString 
    }
}