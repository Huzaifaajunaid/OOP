#include<iostream>
using namespace std;

class vehicle {
 private:
    string vehicleName;
    string registrationNumber;
    string vehicleType;
    float rentPerDay;
    string availabilityStatus;
 public:
    void setVehicle(string, string, string, float, string);
    void displayVehicle();
    float getRentPerDay();
    float calculateRent(int days);
};
void vehicle :: setVehicle(string name,string number,string type,float rent,string status){
    vehicleName=name;
    registrationNumber=number;
    vehicleType=type;
    rentPerDay=rent;
    availabilityStatus=status;
}
void vehicle :: displayVehicle() {
    cout << "Vehicle Name: " << vehicleName << endl;
    cout << "Registration Number: " << registrationNumber << endl;
    cout << "Vehicle Type: " << vehicleType << endl;
    cout << "Rent Per Day: " << rentPerDay << endl;
    cout << "Availability Status: " << availabilityStatus << endl;
}
float vehicle :: getRentPerDay(){
    return rentPerDay;
}
float vehicle ::calculateRent(int days){
    return rentPerDay*days;
}
int main(){
    vehicle v1,v2;

    v1.setVehicle("Toyota Corolla", "CBR-365", "Sedan", 5000, "Available");
    v2.setVehicle("Honda Civic", "AXM-789", "Sedan", 7500, "Rented");

    cout << "\n--- First Vehicle ---" << endl;
    v1.displayVehicle();
    cout << "Rent Per Day: " << v1.getRentPerDay() << endl;
    cout << "Total Rent for 3 Days: " << v1.calculateRent(3) << endl;

    cout << "\n--- Second Vehicle ---" << endl;
    v2.displayVehicle();
    cout << "Rent Per Day: " << v2.getRentPerDay() << endl;
    cout << "Total Rent for 5 Days: " << v2.calculateRent(5) << endl;

    return 0;
}


