
class Vehicle {
    String brand;
    double rentalRate;

    Vehicle(String brand, double rentalRate) {
        this.brand = brand;
        this.rentalRate = rentalRate;
    }

    double calculateRent(int days) {
        return rentalRate * days;
    }
}

// Car Class
class Car extends Vehicle {
    double insuranceCost;

    Car(String brand, double rentalRate, double insuranceCost) {
        super(brand, rentalRate);
        this.insuranceCost = insuranceCost;
    }

    @Override
    double calculateRent(int days) {
        return (rentalRate + insuranceCost) * days;
    }
}

// Bike Class
class Bike extends Vehicle {

    Bike(String brand, double rentalRate) {
        super(brand, rentalRate);
    }

    @Override
    double calculateRent(int days) {
        double total = rentalRate * days;

        if (days > 5) {
            total = total - (total * 0.10);
        }

        return total;
    }
}

// Main Class
public class Main21 {
    public static void main(String[] args) {

        Vehicle v;

        Car c = new Car("Toyota", 3000, 500);
        Bike b = new Bike("Yamaha", 1000);

        // Runtime Polymorphism
        v = c;

        System.out.println("Car Brand: " + v.brand);
        System.out.println("Car Rent: " + v.calculateRent(3));

        v = b;

        System.out.println("\nBike Brand: " + v.brand);
        System.out.println("Bike Rent: " + v.calculateRent(7));
    }
}
