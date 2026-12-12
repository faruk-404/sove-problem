
import java.net.*;
import java.io.*;

public class Server21 {

    public static void main(String[] args) {

        try {
            ServerSocket ss = new ServerSocket(5000);

            System.out.println("Server Started...");
            System.out.println("Waiting for Client...");

            Socket s = ss.accept();

            System.out.println("Client Connected!");

            File file = new File("data.txt");

            FileInputStream fis = new FileInputStream(file);

            DataOutputStream dos =
                new DataOutputStream(s.getOutputStream());

            // Send file size
            dos.writeLong(file.length());

            byte[] buffer = new byte[4096];
            int bytes;

            // Send file data
            while ((bytes = fis.read(buffer)) != -1) {
                dos.write(buffer, 0, bytes);
            }

            dos.flush();

            System.out.println("File Sent Successfully!");

            fis.close();
            dos.close();
            s.close();
            ss.close();

        } catch (Exception e) {
            System.out.println(e);
        }
    }
}
