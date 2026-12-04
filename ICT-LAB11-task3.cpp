#include<iostream>
using namespace std;

class ATM{
    private:
    int pin;
    float balance;

    bool verifypin(int p){
        return p==pin;
    }
    public:
    void setdata(int p,float b){
        pin=p;
        balance=b;
    }
    void checkbalance(){
        cout<<"Balance "<<balance<<endl;
    }
    void withdraw(int enteredpin){
        if(verifypin(enteredpin)){
            float amount;
            cout<<"Enter withDrawl Amount: ";
            cin>>amount;
            if(amount >0 && amount <=balance){
                balance=balance-amount;
                cout << "Withdrawal successful!" << endl;
                cout<<"Updated Balance "<<balance<<endl;
            }else{
                cout<<"Invalid WithDrawl Amount ";
            }
        }
        else{
            cout<<"Incorrect Pin ";
        }
    }
};
int main() {
    ATM a1;
    a1.setdata(321, 10000);

    int p;
    cout << "Enter PIN: ";
    cin >> p;
    a1.checkbalance();
    a1.withdraw(p);

    return 0;
}