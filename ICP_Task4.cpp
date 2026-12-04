#include<iostream>
using namespace std;

class Student {
private:
    string studentName;
    int rollNo;
    string className;
    float marks1,marks2,marks3;
public:
    void setStudent(string, int, string, float, float, float);
    void displayStudent();
    float getTotalMarks();
    float calculatePercentage(float totalPossibleMarks);
};
void Student ::setStudent(string name, int roll, string C, float m1, float m2, float m3){
    studentName = name;
    rollNo=roll;
    className=C;
    marks1=m1;
    marks2=m2;
    marks3=m3;
}
void Student :: displayStudent(){
    cout << "Student Name: "<<studentName<<endl;
    cout << "Student Roll No: "<<rollNo<<endl;
    cout << "Class Name: "<<className<<endl;
    cout << "Marks in Maths: "<<marks1<<endl;
    cout<< "Marks in Physics: "<<marks2<<endl;
    cout<< "Marks in Comp: "<<marks3<<endl;
}
float Student :: getTotalMarks(){
    return marks1+marks2+marks3;
}
float Student :: calculatePercentage(float totalPossibleMarks){
    return (getTotalMarks() / totalPossibleMarks)*100;
}
int main(){
    Student s1,s2,s3;
    
    s1.setStudent("Musa",3023,"BSCS",78.0,89.5,78.0);
    s2.setStudent("Hamza",3003,"BSAI",67.5,74.0,81.5);
    s3.setStudent("Waiz",3008,"BSSE",78.5,56.0,72.0);

    cout<<"\n---First Student---"<<endl;
    s1.displayStudent();
    cout<< "Total Marks: "<< s1.getTotalMarks() <<endl;
    cout<<"Total Percentage : "<<s1.calculatePercentage(300)<< "%" <<endl;

    cout<<"\n---Second Student--- "<<endl;
    s2.displayStudent();
    cout<<"Total Marks: "<< s2.getTotalMarks()<<endl;
    cout<<"Total Percentage: "<< s2.calculatePercentage(300)<< "%" <<endl;

    cout<< "\n---Third Student--- "<<endl;
    s3.displayStudent();
    cout<< "Total Marks: "<<s3.getTotalMarks()<<endl;
    cout<< "Total Percenge: "<<s3.calculatePercentage(300)<< "%"<<endl;
return 0;
}
