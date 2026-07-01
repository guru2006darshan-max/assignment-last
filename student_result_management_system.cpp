#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int rollNo;
    float marks1, marks2, marks3;
    float total, percentage;
    char grade;

public:
    // Constructor
    Student(string n, int r, float m1, float m2, float m3)
    {
        name = n;
        rollNo = r;
        marks1 = m1;
        marks2 = m2;
        marks3 = m3;
    }

    // Function to calculate total marks
    void calculateTotal()
    {
        total = marks1 + marks2 + marks3;
    }

    // Function to calculate percentage
    void calculatePercentage()
    {
        percentage = total / 3.0;
    }

    // Function to calculate grade
    void calculateGrade()
    {
        if (percentage >= 90)
            grade = 'A';
        else if (percentage >= 75)
            grade = 'B';
        else if (percentage >= 50)
            grade = 'C';
        else
            grade = 'F';
    }

    // Function to display result
    void displayResult()
    {
        cout << "\n===== Student Result =====" << endl;
        cout << "Name       : " << name << endl;
        cout << "Roll No    : " << rollNo << endl;
        cout << "Total Marks: " << total << "/300" << endl;
        cout << "Percentage : " << percentage << "%" << endl;
        cout << "Grade      : " << grade << endl;
    }
};

int main()
{
    string name;
    int rollNo;
    float m1, m2, m3;

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cout << "Enter Marks of Subject 1: ";
    cin >> m1;

    cout << "Enter Marks of Subject 2: ";
    cin >> m2;

    cout << "Enter Marks of Subject 3: ";
    cin >> m3;

    Student s(name, rollNo, m1, m2, m3);

    s.calculateTotal();
    s.calculatePercentage();
    s.calculateGrade();
    s.displayResult();

    return 0;
}