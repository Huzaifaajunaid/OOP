#include<iostream>
using namespace std;

class MobilePhone{
    private:
    string brand;
    string model;
    float price;
    int storage;

    public:
    void setData(string b,string m,float p,int s){
        brand=b;
        model=m;
        price=p;
        storage=s;
    }
    void dispay(){
        cout<<"Brand "<<brand<<endl;
        cout<<"Model "<<model<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Storage "<<storage<<endl;
    }
};
int main(){
    MobilePhone p1,p2;
    p1.setData("Samsung","S25 Ultra",190000,512);
    p2.setData("Apple","iphone18",500000,256);

    cout<<"\nMobile 1 "<<endl;
    p1.dispay();

    cout<<"\nMobile 2 "<<endl;
    p2.dispay();

    return 0;
}