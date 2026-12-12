
import java.net.*;
import java.io.*;
import java.util.Scanner;

public class Client {
    public static void main(String[] args) {

        try {
            Socket s = new Socket("localhost", 6000);

            DataOutputStream dos = new DataOutputStream(s.getOutputStream());
            DataInputStream dis = new DataInputStream(s.getInputStream());

            Scanner sc = new Scanner(System.in);

            System.out.print("Enter text: ");
            String msg = sc.nextLine();

            // Send data to server
            dos.writeUTF(msg);
            dos.flush();

            // Receive response
            if (!msg.trim().isEmpty()) {
                String response = dis.readUTF();
                System.out.println("Server: " + response);
            }

            dos.close();
            dis.close();
            s.close();
            sc.close();

        } 
        catch (IOException e) {
            System.out.println("Error: " + e.getMessage());
        }
    }
}
