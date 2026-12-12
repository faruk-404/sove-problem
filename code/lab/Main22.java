
import java.util.Scanner;

public class Main22 {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        try {
            System.out.print("Enter Student Marks: ");

            String input = sc.nextLine();

            int marks = Integer.parseInt(input);

            // Check valid marks
            if (marks < 0 || marks > 100) {
                throw new IllegalArgumentException(
                    "Marks must be between 0 and 100!"
                );
            }

            // Calculate Grade
            if (marks >= 80) {
                System.out.println("Grade: A");
            }
            else if (marks >= 70) {
                System.out.println("Grade: B");
            }
            else if (marks >= 50) {
                System.out.println("Grade: C");
            }
            else {
                System.out.println("Grade: Fail");
            }

        }
        catch (NumberFormatException e) {
            System.out.println("Invalid Input! Enter numbers only.");
        }
        catch (IllegalArgumentException e) {
            System.out.println("Error: " + e.getMessage());
        }
        finally {
            System.out.println("Exam Result Processing Completed.");
            sc.close();
        }
    }
}
