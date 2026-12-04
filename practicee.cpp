#include<iostream>
using namespace std;
class Cource{
    private:
    string courceName;
    string CourceCode;
    int creditHours;
    string instructorName;
    double courceFee;

    public:
    void setCourceDetails(string name,string code,int hours,string instructor,double fee);
    void displayCource();
    int getCreditHours();
    double calculateTotalFee(int enrolledStudents);
};
void Cource ::setCourceDetails(string name,string code,int hours,string instructor,double fee){
    courceName=name;
    CourceCode=code;
    creditHours=hours;
    instructorName=instructor;
    courceFee=fee;
}
void Cource ::displayCource(){
    cout<<"Couce Name: "<<courceName<<endl;
    cout<<"Cource Code: "<<CourceCode<<endl;
    cout<<"CriditHours "<<creditHours<<endl;
    cout<<"Instructor Name: "<<instructorName<<endl;
    cout<<"Cource Fee: "<<courceFee<<endl;
}
int Cource :: getCreditHours(){
    return creditHours;
}
double Cource :: calculateTotalFee(int enrolledStudent){
    return courceFee*enrolledStudent;
}
int main(){
    Cource c1;
    c1.setCourceDetails("PF","CBN",3,"Shayan",12000);
    c1.displayCource();
    cout<<c1.getCreditHours()<<endl;
    cout<<"Total fees: "<<c1.calculateTotalFee(30)<<endl;
}