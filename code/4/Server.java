
import java.io.*;
import java.net.*;

public class Server {

    public static void main(String[] args) throws IOException {

        ServerSocket ss = new ServerSocket(22222);

        System.out.println("Server Started...");
        System.out.println("Waiting for Client...");

        while (true) {

            Socket s = ss.accept();

            System.out.println("Client Connected!");

            DataInputStream dis =
                new DataInputStream(s.getInputStream());

            DataOutputStream dos =
                new DataOutputStream(s.getOutputStream());

            // Receive file name
            String fileName = dis.readUTF();

            // Receive file size
            long fileSize = dis.readLong();

            // Create folder
            File folder = new File("received_files");
            folder.mkdirs();

            // Get safe file name
            fileName = fileName.replace("\\", "/");
            fileName = fileName.substring(fileName.lastIndexOf("/") + 1);

            // Create destination file
            File file = new File(folder, fileName);

            FileOutputStream fos = new FileOutputStream(file);

            byte[] buffer = new byte[4096];

            long remaining = fileSize;

            // Receive file data
            while (remaining > 0) {

                int bytesRead = dis.read(
                    buffer, 0,
                    (int)Math.min(buffer.length, remaining)
                );

                // if (bytesRead == -1) {
                //     throw new EOFException("File transfer interrupted!");
                // }

                fos.write(buffer, 0, bytesRead);

                remaining -= bytesRead;
            }

            fos.close();

            System.out.println("File Received Successfully!");
            System.out.println("File Name: " + fileName);
            System.out.println("File Size: " + fileSize + " bytes");

            // Send confirmation to Client
            dos.writeUTF("File received successfully!");
            dos.flush();

            s.close();
            ss.close();
        }
    }
}
