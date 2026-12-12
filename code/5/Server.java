
import java.net.*;
import java.io.*;

public class Server {
    public static void main(String[] args) {

        try {
            ServerSocket ss = new ServerSocket(6000);
            System.out.println("Server Started...");

            Socket s = ss.accept();
            System.out.println("Client Connected...");

            DataInputStream dis = new DataInputStream(s.getInputStream());
            DataOutputStream dos = new DataOutputStream(s.getOutputStream());

            // Read data from client
            String data = dis.readUTF();

            if (data == null || data.trim().isEmpty()) {
                System.out.println("No data received");
            } 
            else {
                // Save data into file
                FileWriter fw = new FileWriter("server_storage.txt", true);
                fw.write(data + "\n");
                fw.close();

                // Send response to client
                dos.writeUTF("File Saved");
                dos.flush();
            }

            dis.close();
            dos.close();
            s.close();
            ss.close();

        } 
        catch (IOException e) {
            System.out.println("Error: " + e.getMessage());
        }
    }
}
