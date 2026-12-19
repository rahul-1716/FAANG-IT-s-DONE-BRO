import java.util.Scanner;

class EmployeeSalary {
    String eName, eID;
    double basic, grossPay, da, hra;

    public EmployeeSalary() {
    }

    double calculateGrossPay(double basic) {
        da = 0.10 * basic;
        hra = 0.20 * basic;
        grossPay = basic + da + hra;
        return grossPay;
    }

    void display() {
        System.out.println("Employee ID: " + eID);
        System.out.println("Employee Name: " + eName);
        System.out.println("Basic Salary: " + basic);
        System.out.println("DA: " + da);
        System.out.println("HRA: " + hra);
        System.out.println("GrossPay: " + grossPay);
    }
}

public class Employee {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n;

        System.out.println("How many Employees you need?");
        n = sc.nextInt();

        EmployeeSalary[] es = new EmployeeSalary[n];

        for (int i = 0; i < n; i++) {
            es[i] = new EmployeeSalary();
            System.out.println("Enter Employee ID, name and basic salary: ");
            es[i].eID = sc.next();
            es[i].eName = sc.next();
            es[i].basic = sc.nextDouble();
            es[i].calculateGrossPay(es[i].basic);
        }

        for (int i = 0; i < n; i++) {
            es[i].display();
        }

        sc.close();
    }
}