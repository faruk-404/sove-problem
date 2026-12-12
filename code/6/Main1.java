import javax.swing.*;
import java.awt.event.*;

public class Main1 {
    public static void main(String[] args) {

        JFrame f = new JFrame("Event Example");

        JButton b = new JButton("Click");

        b.setBounds(100, 100, 100, 40);

        b.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                System.out.println("Button Clicked!");
            }
        });

        f.add(b);

        f.setSize(300, 300);
        f.setLayout(null);
        f.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        f.setVisible(true);
    }
}