#include <iostream>
#include <string>
using namespace std;

// ---------- Single Inheritance: Person -> Student ----------
class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) : name(n), age(a) {}
    void displayPerson() const {
        cout << "Name: " << name << "\nAge: " << age << endl;
    }
};

class Student : public Person {
    int rollNo;
    float marks;
public:
    Student(string n, int a, int r, float m)
        : Person(n, a), rollNo(r), marks(m) {}
    void displayStudent() const {
        displayPerson();                 // inherited from Person
        cout << "Roll No: " << rollNo << "\nMarks: " << marks << endl;
    }
};

// ---------- Multilevel Inheritance: Vehicle -> Car -> ElectricCar ----------
class Vehicle {
protected:
    string brand;
    int maxSpeed;
public:
    Vehicle(string b, int s) : brand(b), maxSpeed(s) {}
    void displayVehicle() const {
        cout << "Brand: " << brand << "\nMax Speed: " << maxSpeed << " km/h" << endl;
    }
};

class Car : public Vehicle {
protected:
    int doors;
public:
    Car(string b, int s, int d) : Vehicle(b, s), doors(d) {}
    void displayCar() const {
        displayVehicle();                // from Vehicle
        cout << "Doors: " << doors << endl;
    }
};

class ElectricCar : public Car {
    int batteryKWh;
public:
    ElectricCar(string b, int s, int d, int bat)
        : Car(b, s, d), batteryKWh(bat) {}
    void displayElectricCar() const {
        displayCar();                    // from Car (which uses Vehicle)
        cout << "Battery: " << batteryKWh << " kWh" << endl;
    }
};

int main() {
    cout << "--- Single Inheritance ---\n";
    Student s("Aarav", 20, 101, 88.5f);
    s.displayStudent();

    cout << "\n--- Multilevel Inheritance ---\n";
    ElectricCar e("Tesla", 250, 4, 75);
    e.displayElectricCar();

    return 0;
}