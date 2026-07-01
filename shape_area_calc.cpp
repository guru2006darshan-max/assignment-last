#include <iostream>
#include <cmath> // For M_PI if needed, or we can use a constant literal

// Base Class: Shape (Abstract Base Class due to pure virtual function)
class Shape {
public:
    // Pure virtual function forces derived classes to implement their own version
    virtual double calculateArea() const = 0;

    // Virtual destructor ensuring safe cleaning of derived data via base pointers
    virtual ~Shape() {}
};

// Derived Class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double calculateArea() const override {
        return 3.141592653589793 * radius * radius;
    }
};

// Derived Class: Rectangle
class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double calculateArea() const override {
        return width * height;
    }
};

// Derived Class: Triangle
class Triangle : public Shape {
private:
    double base;
    double height;

public:
    Triangle(double b, double h) : base(b), height(h) {}

    double calculateArea() const override {
        return 0.5 * base * height;
    }
};

int main() {
    std::cout << "--- Shape Area Calculator ---\n\n";

    // Polymorphism in action: holding derived objects using base class pointers
    Shape* circleObj = new Circle(5.0);          // Radius = 5
    Shape* rectangleObj = new Rectangle(4.0, 6.0); // Width = 4, Height = 6
    Shape* triangleObj = new Triangle(3.0, 8.0);   // Base = 3, Height = 8

    // The correct 'calculateArea()' is bound dynamically at runtime
    std::cout << "Area of the Circle: " << circleObj->calculateArea() << "\n";
    std::cout << "Area of the Rectangle: " << rectangleObj->calculateArea() << "\n";
    std::cout << "Area of the Triangle: " << triangleObj->calculateArea() << "\n";

    // Clean up dynamic memory
    delete circleObj;
    delete rectangleObj;
    delete triangleObj;

    return 0;
}