#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNo, marks;

public:
    void setData(string n, int r, int m) {
        // values set karo
        name=n;
        rollNo=r;
        if(m >= 0 && m <= 100) {
        marks = m;
    }
    else {
        cout << "Invalid Marks!" << endl;
        marks = 0;
    }
    }
    string getName() {
        return name;
    }

    int getMarks() {
        // marks return karo
        return marks;
    }

    virtual char calculateGrade() {
        // grade calculate karo
        if(getMarks()>=80){
            return 'A';
        }
        else if(getMarks()>=60){
            return 'B';
        }
        else if(getMarks()>=50){
            return 'C';
        }
        else 
        return 'F';
    }

    virtual void display() {
        // student details show karo
        cout<<"Student Name: "<<name<<endl;
        cout<<"Student Roll No: "<<rollNo<<endl;
        cout<<"Student Marks: "<<marks<<endl;
    }
};

class GraduateStudent : public Student {
private:
    string thesisTitle;

public:
    void setThesis(string t) {
        // thesis title set karo
        thesisTitle=t;
    }
    char calculateGrade() {
        // higher passing marks ke according grade
        if(getMarks()>=80){
        return 'A';
        }
        else if(getMarks()>=60){
            return 'B';
        }
        else 
            return 'F';
    }
    void display() {
    Student::display();
    cout << "Thesis Title: " << thesisTitle << endl;
    cout << "Grade: " << calculateGrade() << endl;
}
};
int main() {

    Student s;
    GraduateStudent g;

    s.setData("Huzaifa", 3011, 87);
    s.display();
    cout << "Grade: " << s.calculateGrade() << endl;

    g.setData("Hamza", 3012, 65);
    g.setThesis("Software Engineering");
    g.display();

    return 0;
}