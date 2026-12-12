
import java.util.Scanner;

// Custom Exception
class InsufficientBalanceException extends Exception {
    InsufficientBalanceException(String message) {
        super(message);
    }
}

public class Main1 {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        try {
            System.out.print("Enter Account Balance: ");
            double balance = sc.nextDouble();

            System.out.print("Enter Withdrawal Amount: ");
            double amount = sc.nextDouble();

            // Check invalid calculation
            if (amount <= 0) {
                throw new ArithmeticException(
                    "Withdrawal amount must be greater than zero!"
                );
            }

            // Check insufficient balance
            if (amount > balance) {
                throw new InsufficientBalanceException(
                    "Insufficient Balance! Withdrawal failed."
                );
            }

            // Calculate remaining balance
            double remaining = balance - amount;

            System.out.println("Withdrawal Successful!");
            System.out.println("Remaining Balance: " + remaining);

        }
        catch (InsufficientBalanceException e) {
            System.out.println("Error: " + e.getMessage());
        }
        catch (ArithmeticException e) {
            System.out.println("Error: " + e.getMessage());
        }
        catch (Exception e) {
            System.out.println("Invalid Input! Please enter numbers.");
        }
        finally {
            System.out.println("Thank you for using Online Banking.");
            sc.close();
        }
    }
}
