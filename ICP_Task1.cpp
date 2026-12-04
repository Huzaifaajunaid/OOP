#include <iostream>
using namespace std;

class Account 
{
private:
    string name;
    int accountNumber;
    string accountType;
    float balance;

public:
    void setAccount(string, int, string, float);
    void displayAccount();
    float getBalance();
    float calculateBalanceAfterDeposit(float);
};
void Account::setAccount(string n, int num, string type, float bal){
    name = n;
    accountNumber = num;
    accountType = type;
    balance = bal;
}
void Account::displayAccount(){
    cout << "Name: " << name << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Account Type: " << accountType << endl;
    cout << "Balance: " << balance << endl;
};
float Account::getBalance()
{
    return balance;
}
float Account::calculateBalanceAfterDeposit(float deposit)
{
    return balance + deposit;
}
int main(){
    Account a1, a2;
    a1.setAccount("Ali", 101, "Saving", 5000);
    a2.setAccount("Ahmed", 102, "Current", 8000);

    cout << "First Account" << endl;
    a1.displayAccount();

    cout << "Current Balance: " << a1.getBalance() << endl;
    cout << "After Deposit: "<< a1.calculateBalanceAfterDeposit(2000) << endl;cout << endl;

    cout << "Second Account" << endl;
    a2.displayAccount();

    cout << "Current Balance: " << a2.getBalance() << endl;
    cout << "After Deposit: "<< a2.calculateBalanceAfterDeposit(3000) << endl;

    return 0;
}
