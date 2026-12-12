import java.io.*;
import java.net.*;
import java.util.Scanner;
public class Client2 {
    public static void main(String[] args) throws IOException{
        System.out.println("Client Started .. ");
        Socket s=new Socket("127.0.0.1",22222);
        System.out.println("Client Connected .. ");
        ObjectOutputStream oos=new ObjectOutputStream(s.getOutputStream());
        ObjectInputStream ois=new  ObjectInputStream(s.getInputStream());
        Scanner sc=new  Scanner(System.in);
        //take input from user
        System.out.print("Enter message ");
        String msg=sc.nextLine();
        //sent to server 
        oos.writeObject(msg);
        try{
            //receive from server
            Object fromServer=ois.readObject();
            System.out.println("From Server :"+ (String)fromServer);

        }catch(ClassNotFoundException e){
            e.printStackTrace();
        }
        s.close();
        sc.close();
        
    }
    
}
