#include <iostream>
#include <string>

// Base Class: Employee
class Employee {
private:
    std::string name;
    int id;
    double baseSalary;

public:
    // Constructor
    Employee(std::string empName, int empId, double salary) 
        : name(empName), id(empId), baseSalary(salary) {}

    // Virtual destructor (good practice for base classes with virtual functions)
    virtual ~Employee() {}

    // Getters for encapsulated private data
    std::string getName() const { return name; }
    int getId() const { return id; }
    double getBaseSalary() const { return baseSalary; }

    // Virtual function to calculate salary (can be overridden by derived classes)
    virtual double calculateSalary() const {
        return baseSalary;
    }

    // Helper method to display basic info
    virtual void displayDetails() const {
        std::cout << "ID: " << id << " | Name: " << name;
    }
};

// Derived Class: Manager
class Manager : public Employee {
private:
    double bonus;

public:
    // Constructor passing arguments to Base Class Constructor
    Manager(std::string empName, int empId, double salary, double mgrBonus)
        : Employee(empName, empId, salary), bonus(mgrBonus) {}

    // Overriding calculateSalary for Managers (Base Salary + Performance Bonus)
    double calculateSalary() const override {
        return getBaseSalary() + bonus;
    }

    void displayDetails() const override {
        Employee::displayDetails();
        std::cout << " | Role: Manager | Total Salary: $" << calculateSalary() << "\n";
    }
};

// Derived Class: Developer
class Developer : public Employee {
private:
    double overtimePay;

public:
    // Constructor