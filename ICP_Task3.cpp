#include<iostream>
using namespace std;

class Employee {
    private:
        string employeeName;
        int employeeId;
        string department;
        float basicSalary;
        int yearofService;

        public:
        void setEmployee(string, int, string, float, int);
        void displayEmployee();
        float getSalary();
        float calculateSalarywithBonus(float);
};
void Employee::setEmployee(string name, int id, string dept, float salary, int years){
    employeeName = name;
    employeeId = id;
    department = dept;
    basicSalary = salary;
    yearofService = years;
}
void Employee::displayEmployee(){
    cout << "Employee Name: " << employeeName << endl;
    cout << "Employee ID: " << employeeId << endl;
    cout << "Department: " << department << endl;
    cout << "Basic Salary: " << basicSalary << endl;
    cout << "Years of Service: " << yearofService << endl;
}
float Employee::getSalary(){
    return basicSalary;
}
float Employee::calculateSalarywithBonus(float bonus){
    float bonusAmount = (basicSalary * bonus) / 100;
    return basicSalary + bonusAmount;
}
int main(){
    Employee e1, e2;

    e1.setEmployee("Huzaifa", 101, "IT", 50000, 5);
    e2.setEmployee("Waiz", 102, "HR", 60000, 7);

    cout << "- First Employee -" << endl;
    e1.displayEmployee();
    cout << "Basic Salary: " << e1.getSalary() << endl;
    cout << "Salary with 10% Bonus: " << e1.calculateSalarywithBonus(10) << endl << endl;

    cout << "- Second Employee -" << endl;
    e2.displayEmployee();
    cout << "Basic Salary: " << e2.getSalary() << endl;
    cout << "Salary with 15% Bonus: " << e2.calculateSalarywithBonus(15) << endl;

    return 0;
}
