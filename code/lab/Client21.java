
import java.net.*;
import java.io.*;

public class Client21 {

    public static void main(String[] args) {

        try {
            Socket s = new Socket("localhost", 5000);

            System.out.println("Connected to Server!");

            DataInputStream dis =
                new DataInputStream(s.getInputStream());

            FileOutputStream fos =
                new FileOutputStream("received.txt");

            // Receive file size
            long size = dis.readLong();

            byte[] buffer = new byte[4096];

            int bytes;

            // Receive file data
            while (size > 0) {

                int len = (int)Math.min(buffer.length, size);

                dis.readFully(buffer, 0, len);

                fos.write(buffer, 0, len);

                size -= len;
            }

            fos.close();
            dis.close();
            s.close();

            System.out.println("File Received Successfully!");
            System.out.println("Saved as received.txt");

        } catch (Exception e) {
            System.out.println(e);
        }
    }
}
