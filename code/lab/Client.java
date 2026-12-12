
import java.net.*;
import java.io.*;
import java.util.Scanner;

public class Client {
    public static void main(String[] args) {

        try {
            Socket s = new Socket("localhost", 5000);

            System.out.println("Connected to Server!");

            DataInputStream dis =
                new DataInputStream(s.getInputStream());

            DataOutputStream dos =
                new DataOutputStream(s.getOutputStream());

            Scanner sc = new Scanner(System.in);

            while (true) {

                System.out.print("Enter Message: ");
                String msg = sc.nextLine();

                dos.writeUTF(msg);
                dos.flush();

                if (msg.equalsIgnoreCase("exit")) {
                    break;
                }

                String reply = dis.readUTF();

                System.out.println("Server: " + reply);
            }

            dis.close();
            dos.close();
            s.close();
            sc.close();

        } catch (Exception e) {
            System.out.println(e);
        }
    }
}
