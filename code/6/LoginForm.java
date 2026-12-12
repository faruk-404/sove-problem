
import javax.swing.*;
import java.awt.event.*;

public class LoginForm {
    public static void main(String[] args) {

        JFrame f = new JFrame("Login Form");

        JLabel l1 = new JLabel("Username:");
        JLabel l2 = new JLabel("Password:");

        JTextField t1 = new JTextField();
        JPasswordField t2 = new JPasswordField();

        JButton b = new JButton("Login");

        l1.setBounds(50, 50, 100, 30);
        t1.setBounds(150, 50, 150, 30);

        l2.setBounds(50, 100, 100, 30);
        t2.setBounds(150, 100, 150, 30);

        b.setBounds(150, 160, 100, 30);

        b.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {

                String username = t1.getText();
                String password = new String(t2.getPassword());

                if(username.equals("faruk") &&
                   password.equals("1234")) {

                    JOptionPane.showMessageDialog(
                        f, "Login Successful"
                    );
                }
                else {
                    JOptionPane.showMessageDialog(
                        f, "Invalid Username or Password"
                    );
                }
            }
        });

        f.add(l1);
        f.add(t1);
        f.add(l2);
        f.add(t2);
        f.add(b);

        f.setSize(400, 300);
        f.setLayout(null);
        f.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        f.setVisible(true);
    }
}
