
#include <iostream>
using namespace std;
class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks: Woof Woof" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows: Meow Meow" << endl;
    }
};


// Q3. 

class Shape {
public:
    virtual void area() {
        cout << "Area of Shape" << endl;
    }
};

class Rectangle : public Shape {
    float length, breadth;

public:
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
    }

    void area() {
        cout << "Area of Rectangle = "
             << length * breadth << endl;
    }
};

class Circle : public Shape {
    float radius;

public:
    Circle(float r) {
        radius = r;
    }

    void area() {
        cout << "Area of Circle = "
             << 3.14 * radius * radius << endl;
    }
};


// Q4. 
class Employee {
protected:
    string name;
    float basicSalary;

public:
    Employee(string n, float s) {
        name = n;
        basicSalary = s;
    }

    virtual void calculateSalary() {
        cout << "Employee Salary" << endl;
    }
};

class PermanentEmployee : public Employee {
public:
    PermanentEmployee(string n, float s) : Employee(n, s) {}

    void calculateSalary() {
        float salary = basicSalary + basicSalary * 0.20;

        cout << "Permanent Employee: " << name << endl;
        cout << "Salary = " << salary << endl;
    }
};

class ContractEmployee : public Employee {
public:
    ContractEmployee(string n, float s) : Employee(n, s) {}

    void calculateSalary() {
        float salary = basicSalary + basicSalary * 0.10;

        cout << "Contract Employee: " << name << endl;
        cout << "Salary = " << salary << endl;
    }
};


// Q5. 

class Vehicle {
public:
    virtual void displayInfo() {
        cout << "Vehicle Information" << endl;
    }
};

class Car : public Vehicle {
public:
    void displayInfo() {
        cout << "Car: Four wheels" << endl;
    }
};

class Bike : public Vehicle {
public:
    void displayInfo() {
        cout << "Bike: Two wheels" << endl;
    }
};

class Bus : public Vehicle {
public:
    void displayInfo() {
        cout << "Bus: Public transport vehicle" << endl;
    }
};


// Q6.

class BankAccount {
public:
    virtual void calculateInterest() = 0;
};

class SavingsAccount : public BankAccount {
    float principal;

public:
    SavingsAccount(float p) {
        principal = p;
    }

    void calculateInterest() {
        float interest = principal * 0.04;

        cout << "Savings Account Interest = "
             << interest << endl;
    }
};

class FixedDeposit : public BankAccount {
    float principal;

public:
    FixedDeposit(float p) {
        principal = p;
    }

    void calculateInterest() {
        float interest = principal * 0.07;

        cout << "Fixed Deposit Interest = "
             << interest << endl;
    }
};


// Q7. 

class Person {
public:
    Person() {
        cout << "Person Constructor" << endl;
    }

    virtual ~Person() {
        cout << "Person Destructor" << endl;
    }
};

class Student : public Person {
public:
    Student() {
        cout << "Student Constructor" << endl;
    }

    ~Student() {
        cout << "Student Destructor" << endl;
    }
};


// Main Function

int main() {

    cout << "\nQ2. Animal\n";
    Animal *a;
    Dog d;
    Cat c;

    a = &d;
    a->sound();

    a = &c;
    a->sound();


    cout << "\nQ3. Shape\n";
    Shape *s;
    Rectangle r(10, 5);
    Circle cr(7);

    s = &r;
    s->area();

    s = &cr;
    s->area();


    cout << "\nQ4. Employee\n";
    Employee *e;
    PermanentEmployee p("Rahul", 30000);
    ContractEmployee ce("Aman", 20000);

    e = &p;
    e->calculateSalary();

    e = &ce;
    e->calculateSalary();


    cout << "\nQ5. Vehicle\n";
    Vehicle *v;
    Car car;
    Bike bike;
    Bus bus;

    v = &car;
    v->displayInfo();

    v = &bike;
    v->displayInfo();

    v = &bus;
    v->displayInfo();


    cout << "\nQ6. Bank Account\n";
    BankAccount *b;
    SavingsAccount sa(10000);
    FixedDeposit fd(10000);

    b = &sa;
    b->calculateInterest();

    b = &fd;
    b->calculateInterest();


    cout << "\nQ7. Virtual Destructor\n";
    Person *ptr = new Student();

    delete ptr;

    return 0;
}
