#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string holderName;
    int accountNumber;
    double balance;

public:
    // Constructor
    BankAccount(string name, int accNo, double bal)
    {
        holderName = name;
        accountNumber = accNo;
        balance = bal;
    }

    // Deposit Function
    void deposit(double amount)
    {
        balance += amount;
        cout << "Rs." << amount << " deposited successfully." << endl;
    }

    // Withdraw Function
    void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "Rs." << amount << " withdrawn successfully." << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

    // Display Balance Function
    void displayBalance()
    {
        cout << "\n===== Account Details =====" << endl;
        cout << "Account Holder : " << holderName << endl;
        cout << "Account Number : " << accountNumber << endl;
        cout << "Current Balance: Rs." << balance << endl;
    }
};

int main()
{
    string name;
    int accNo;
    double balance, depositAmount, withdrawAmount;

    cout << "Enter Account Holder Name: ";
    getline(cin, name);

    cout << "Enter Account Number: ";
    cin >> accNo;

    cout << "Enter Initial Balance: ";
    cin >> balance;

    BankAccount account(name, accNo, balance);

    cout << "\nEnter Deposit Amount: ";
    cin >> depositAmount;
    account.deposit(depositAmount);

    cout << "Enter Withdrawal Amount: ";
    cin >> withdrawAmount;
    account.withdraw(withdrawAmount);

    account.displayBalance();

    return 0;
}