#include<iostream>
using namespace std;

class Student{
    private:
    string name;
    int rollNo;
    float marks;

    public:
    void setData(string n,int r,float m){
        name=n;
        rollNo=r;
        marks=m;
    }
    void Display(){
        cout<<"Student Name: "<<name<<endl;
        cout<<"Student Roll No: "<<rollNo<<endl;
        cout<<"Obtained Marks: "<<marks<<endl;
    }
};
int main(){
    Student s1;
    s1.setData("Huzaifa",3011,86.5);
    s1.Display();
    //cout<<s1.marks;   Error
    return 0;
}