
class OrderPreparation extends Thread {

    public void run() {
        try {
            System.out.println("Order Preparation Started...");

            Thread.sleep(2000);
            System.out.println("Preparing Food...");

            Thread.sleep(2000);
            System.out.println("Food Preparation Completed!");

        } 
        catch (InterruptedException e) {
            System.out.println(e);
        }
    }
}

// Delivery Thread
class DeliveryProcess extends Thread {

    public void run() {
        try {
            System.out.println("Delivery Process Started...");

            Thread.sleep(2000);
            System.out.println("Delivery Person Assigned...");

            Thread.sleep(2000);
            System.out.println("Out for Delivery...");

            Thread.sleep(2000);
            System.out.println("Order Delivered Successfully!");

        } 
        catch (InterruptedException e) {
            System.out.println(e);
        }
    }
}

// Main Class
public class Main3 {

    public static void main(String[] args) {

        OrderPreparation t1 = new OrderPreparation();

        DeliveryProcess t2 = new DeliveryProcess();

        // Start both threads
        t1.start();
        t2.start();

    }
}
