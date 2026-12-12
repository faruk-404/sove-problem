import java.net.*;
public class Client {
    public static void main(String[] args)throws Exception{
        Socket s=new Socket("localhost",5000);
        System.out.println("connected to server!");
        s.close();
    }
    
}
