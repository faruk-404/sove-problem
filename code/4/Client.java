
import java.io.*;
import java.net.*;
import java.util.Scanner;

public class Client {

    public static void main(String[] args) throws IOException {

        Scanner sc = new Scanner(System.in);

        System.out.println("Client Started...");

        // Connect to Server
        Socket s = new Socket("127.0.0.1", 22222);

        System.out.println("Connected to Server!");

        DataOutputStream dos =
            new DataOutputStream(s.getOutputStream());

        DataInputStream dis =
            new DataInputStream(s.getInputStream());

        // Take file path from user
        System.out.print("Enter File Path: ");
        String path = sc.nextLine();

        File file = new File(path);

        if (!file.isFile()) {
            System.out.println("File not found!");
            s.close();
            sc.close();
            return;
        }

        // Send file name
        dos.writeUTF(file.getName());

        // Send file size
        dos.writeLong(file.length());

        FileInputStream fis = new FileInputStream(file);

        byte[] buffer = new byte[4096];

        int bytesRead;

        // Send file data
        while ((bytesRead = fis.read(buffer)) != -1) {

            dos.write(buffer, 0, bytesRead);
        }

        dos.flush();
        fis.close();

        System.out.println("File Sent Successfully!");

        // Receive confirmation from Server
        String response = dis.readUTF();

        System.out.println("From Server: " + response);

        s.close();
        sc.close();
    }
}
