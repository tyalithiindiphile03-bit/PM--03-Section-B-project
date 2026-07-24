#include <iostream>
using namespace std;
// PA0201
// Parent Class (Inheritance)
class Person
{
protected:
    string name;
    int age;

public:
    // Constructor
    Person(string n, int a)
    {
        name = n;
        age = a;
    }

    // Virtual function for polymorphism
    virtual void display()
    {
        cout << "Student name : " << name << endl;
        cout << "Age  : " << age << endl;
    }
};

// PA0201
// Child Class extending Parent Class
class Student : public Person
{
private:
    // PA0202
    // Encapsulated data (private)
    string course;

public:
    // Constructor
    Student(string n, int a, string c) : Person(n, a)
    {
        course = c;
    }

    // PA0202
    // Public setter method
    void setCourse(string c)
    {
        course = c;
    }

    // PA0202
    // Public getter method
    string getCourse()
    {
        return course;
    }

    // PA0203
    // Overriding display() (Polymorphism)
    void display() override
    {
        cout << "\nStudent Information" << endl;
        cout << "Student name    : " << name << endl;
        cout << "Student Age    : " << age << endl;
        cout << "Course : " << course << endl;
    }
};

// PA0204
// Aggregation (Has-A Relationship)
// Department Has-A Student
class Department
{
private:
    string departmentName;

public:
    // Student object is passed into the class
    void showDepartment(string depName, Student student)
    {
        departmentName = depName;

        cout << "\nDepartment: " << departmentName << endl;

        // Display Student information
        student.display();
    }
};

// Main Program
int main()
{
    // PA0202
    // Instantiate objects
    Student student1("Indiphile", 20, "Information Technology");
    Student student2("Esslar", 22, "Computer Science");

    // PA0202
    // Modify encapsulated data using setter
    student1.setCourse("Software Development");

    // PA0203
    // Demonstrate Polymorphism
    cout << "Student 1 Details" << endl;
    student1.display();

    cout << "\nStudent 2 Details" << endl;
    student2.display();

    // PA0204
    // Aggregation (Department Has-A Student)
    Department dept;

    dept.showDepartment("ICT Department", student1);

    return 0;
}