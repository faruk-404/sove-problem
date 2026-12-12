
class BankAccount {

    double balance = 1000;

    // Deposit Method
    synchronized void deposit(double amount) {

        System.out.println("Depositing: " + amount);

        balance = balance + amount;

        System.out.println("After Deposit: " + balance);
    }

    // Withdraw Method
    synchronized void withdraw(double amount) {

        System.out.println("Withdrawing: " + amount);

        if (balance >= amount) {
            balance = balance - amount;

            System.out.println("After Withdraw: " + balance);
        }
        else {
            System.out.println("Insufficient Balance!");
        }
    }
}

// Deposit Thread
class DepositThread extends Thread {

    BankAccount account;

    DepositThread(BankAccount account) {
        this.account = account;
    }

    public void run() {
        account.deposit(500);
    }
}

// Withdraw Thread
class WithdrawThread extends Thread {

    BankAccount account;

    WithdrawThread(BankAccount account) {
        this.account = account;
    }

    public void run() {
        account.withdraw(300);
    }
}

// Main Class
public class Main23 {

    public static void main(String[] args) {

        BankAccount account = new BankAccount();

        DepositThread t1 = new DepositThread(account);

        WithdrawThread t2 = new WithdrawThread(account);

        t1.start();
        t2.start();
    }
}
