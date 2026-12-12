class Staff {
    String name;
    int id;
    Staff(String name,int id){
        this.name=name;
        this.id=id;
    }
    double calculateSalary(){
        return  0;
    }
}
class FullTimeStaff extends Staff {
    double monthlySalary;
    FullTimeStaff(String name,int id,double monthlySalary){
        super(name, id);
        this.monthlySalary=monthlySalary;
    }
    @Override 
    double calculateSalary(){
        return  monthlySalary;
    }
    
}
class PartTimeStaff extends Staff{
    double hourlyRate;
    int hourlyWorked;
    PartTimeStaff(String name,int id,double hourlyRate,int hourlyWorked){
        super(name, id);
        this.hourlyRate=hourlyRate;
        this.hourlyWorked=hourlyWorked;
    }
    @Override 
    double calculateSalary(){
        return hourlyRate*hourlyWorked;
    }

}


public class Main {
    public static  void main(String [] args){
        FullTimeStaff f1=new FullTimeStaff("faruk", 250109, 30000);
        PartTimeStaff p1=new PartTimeStaff("Rahim", 250108, 200, 80);
        
        System.out.println("Full Time Staff: ");
        System.err.println("Name : "+f1.name);
        System.out.println("ID :"+f1.id);
        System.out.println("Salary :"+f1.calculateSalary());
        

        System.out.println("Part Time Staff: ");
        System.err.println("Name : "+p1.name);
        System.out.println("ID :"+p1.id);
        System.out.println("Salary :"+p1.calculateSalary());
    }
}