#include<iostream>
using namespace std;

class BankAccount{
    private:
    float balance;

    public:
    BankAccount(float b){
        balance=b;
    }
    void deposit(){
        float amount;
        cout << "Enter deposit amount: ";
        cin >> amount;
        if(amount > 0) {
            balance = balance + amount;
            cout << "Updated Balance: " << balance<<endl;
    }
    }
    void withdraw(){
        float amount;
        cout<<"Enter WithDrawl amount: ";
        cin>>amount;

        if(amount >0 && amount<=balance){
            balance=balance-amount;
            cout<<"Updated Balance "<<balance<<endl;
        }
        else{
            cout<<"Invalid withdrawl "<<endl;
        }
    }
    void checkBalance(){
        cout<<"\nBalance "<<balance<<endl;
}
};
int main(){
    BankAccount acc(50000);
    
    acc.checkBalance();
    acc.deposit();
    acc.withdraw();

    return 0;
}