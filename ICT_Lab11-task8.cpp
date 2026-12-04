#include <iostream>
using namespace std;

class Account {
private:
    int accountNumber;
    float balance;

public:
    Account(int a, float b) {
        accountNumber = a;
        balance = b;
    }

    void deposit(float amount) {
        if(amount > 0) {
            balance = balance + amount;
        }
    }
    float getBalance() {
        return balance;
    }
    virtual void withdraw(float amount) {
        if(amount > 0 && amount <= balance) {
            balance = balance - amount;
            cout << "Withdrawal Successful!" << endl;
        }
        else {
            cout << "Invalid Amount!" << endl;
        }
    }
    virtual void display() {
        cout << "Account No: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }
};
class SavingAccount : public Account {
private:
    float minimumBalance;
    float interestRate;

public:
    SavingAccount(int a, float b, float minBalance, float rate)
        : Account(a, b) {

        minimumBalance = minBalance;
        interestRate = rate;
    }

    void withdraw(float amount) {
        if(amount > 0 && getBalance() - amount >= minimumBalance) {
            Account::withdraw(amount);
        }
        else {
            cout << "Minimum Balance Required!" << endl;
        }
    }

    void addInterest() {
        float interest = getBalance() * interestRate / 100;
        deposit(interest);
    }

    void display() {
        Account::display();
        cout << "Minimum Balance: " << minimumBalance << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
};

int main() {

    Account a(101, 25000);
    SavingAccount s(103, 15000, 2000, 5);

    Account *ptr;

    cout << "- Normal Account -" << endl;

    ptr = &a;
    ptr->withdraw(5000);
    ptr->display();
    cout << endl;

    cout << "- Savings Account -" << endl;

    ptr = &s;
    ptr->withdraw(8000);
    ptr->display();
    cout << endl;

    s.addInterest();
    cout << "- After Adding Interest -" << endl;
    s.display();

    return 0;
}
