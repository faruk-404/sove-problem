
import java.net.*;
import java.io.*;

public class Server {
    public static void main(String[] args) {

        try {
            ServerSocket ss = new ServerSocket(5000);

            System.out.println("Server Started...");
            System.out.println("Waiting for Client...");

            Socket s = ss.accept();

            System.out.println("Client Connected!");

            DataInputStream dis =
                new DataInputStream(s.getInputStream());

            DataOutputStream dos =
                new DataOutputStream(s.getOutputStream());

            String msg;

            while (true) {

                msg = dis.readUTF();

                System.out.println("Client: " + msg);

                if (msg.equalsIgnoreCase("exit")) {
                    break;
                }

                dos.writeUTF("Server received: " + msg);
                dos.flush();
            }

            dis.close();
            dos.close();
            s.close();
            ss.close();

        } catch (Exception e) {
            System.out.println(e);
        }
    }
}
