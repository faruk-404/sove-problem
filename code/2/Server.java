import  java.io.*;
import java.net.*;
public class Server {
    public static void main(String[] args)throws IOException{
        ServerSocket ss=new ServerSocket(22222);
        System.out.println("Server Stanted .. ");
        while (true) {
            Socket s=ss.accept();
            System.out.println("Client connected .. ");
            ObjectOutputStream oos=new ObjectOutputStream(s.getOutputStream());
            ObjectInputStream ois=new ObjectInputStream(s.getInputStream());
            try{
                //Read from client
                Object cMsg=ois.readObject();
                System.out.println("From client : " + (String)cMsg);
                //convet message to uppercase
                String sMsg=((String)cMsg).toUpperCase();
                //sent to client 
                oos.writeObject(sMsg);
            }catch(ClassNotFoundException e){
                e.printStackTrace();
            }
            s.close();
            ss.close();
            
        }

    }
    
}
