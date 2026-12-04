#include<iostream>
using namespace std;
class Employee{
    public:
    virtual void calculateSalary(){

    }
};
class FullTimeEmployee : public Employee {
public:
    void calculateSalary() {
        int salary = 50000;
        cout << "Full Time Salary: " << salary<<endl;
    }
};
class PartTimeEmployee : public Employee {
public:
    void calculateSalary() {
        int rate = 500;
        int hours = 20;

        cout << "Part Time Salary: " << rate * hours;
    }
};
int main() {

    FullTimeEmployee f;
    PartTimeEmployee p;

    Employee *ptr;

    ptr = &f;
    ptr->calculateSalary();

    ptr = &p;
    ptr->calculateSalary();

    return 0;
}