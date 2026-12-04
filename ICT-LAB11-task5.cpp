#include<iostream>
using namespace std;

class Distance{
    private:
    float feet;
    int inches;

    public:
     Distance(float f,int i){
        feet=f;
        inches=i;
    }
    Distance operator + (Distance d){
        Distance temp(0,0);
        temp.feet=feet+d.feet;
        temp.inches=inches+d.inches;
        while (temp.inches>=12){
            temp.feet=temp.feet+1;
            temp.inches=temp.inches-12;
        }
        return temp;
    } 
    void display(){
        cout<<feet <<" feet\n"<<inches<<" inches"<<endl;
    }
};
int main(){
    Distance d1(5,8);
    Distance d2(3,9);
    Distance d3=d1+d2;
    d3.display();

    return 0;
}