#include <iostream>
using namespace std;

// Base Class
class Account
{
protected:
    int accountNumber;
    double balance;
    string accountHolderName;
    string accountType;

public:
    Account(int accNo, string name, double bal, string type)
    {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
        accountType = type;
    }

    // Deposit function
    void deposit(double amount)
    {
        balance += amount;
        cout << "Amount Deposited: " << amount << endl;
    }

    // Withdraw function
    virtual void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else
        {
            cout << "Insufficient Balance\n";
        }
    }

    // Virtual interest function
    virtual void calculateInterest()
    {
        cout << "Interest calculation depends on account type.\n";
    }

    // Print statement
    virtual void printStatement()
    {
        cout << "\nAccount Statement\n";
        cout << "Account Number: " << accountNumber << endl;
        cout << "Name: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }

    void getAccountInfo()
    {
        cout << "\nAccount Info\n";
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Account Type: " << accountType << endl;
    }
};



// Savings Account
class SavingsAccount : public Account
{
private:
    double interestRate;
    double minimumBalance;

public:
    SavingsAccount(int accNo, string name, double bal, double rate, double minBal)
        : Account(accNo, name, bal, "Savings")
    {
        interestRate = rate;
        minimumBalance = minBal;
    }

    void calculateInterest()
    {
        double interest = balance * interestRate / 100;
        balance += interest;
        cout << "Savings Interest Added: " << interest << endl;
    }

    void withdraw(double amount)
    {
        if (balance - amount >= minimumBalance)
        {
            balance -= amount;
            cout << "Withdrawn from Savings: " << amount << endl;
        }
        else
        {
            cout << "Cannot withdraw. Minimum balance must remain.\n";
        }
    }

    void printStatement()
    {
        cout << "\nSavings Account Statement\n";
        cout << "Balance: " << balance << endl;
        cout << "Interest Rate: " << interestRate << "%\n";
    }
};



// Checking Account
class CheckingAccount : public Account
{
public:
    CheckingAccount(int accNo, string name, double bal)
        : Account(accNo, name, bal, "Checking") {}

    void calculateInterest()
    {
        cout << "Checking accounts usually have no interest.\n";
    }

    void printStatement()
    {
        cout << "\nChecking Account Statement\n";
        cout << "Balance: " << balance << endl;
    }
};



// Fixed Deposit Account
class FixedDepositAccount : public Account
{
private:
    string maturityDate;
    double fixedInterestRate;

public:
    FixedDepositAccount(int accNo, string name, double bal, string date, double rate)
        : Account(accNo, name, bal, "Fixed Deposit")
    {
        maturityDate = date;
        fixedInterestRate = rate;
    }

    void calculateInterest()
    {
        double interest = balance * fixedInterestRate / 100;
        cout << "Fixed Deposit Interest: " << interest << endl;
    }

    void withdraw(double amount)
    {
        cout << "Withdrawal not allowed before maturity date: " << maturityDate << endl;
    }

    void printStatement()
    {
        cout << "\nFixed Deposit Statement\n";
        cout << "Balance: " << balance << endl;
        cout << "Maturity Date: " << maturityDate << endl;
    }
};



// Main Function
int main()
{
    SavingsAccount s1(101, "Ali", 5000, 5, 1000);
    CheckingAccount c1(102, "Sara", 3000);
    FixedDepositAccount f1(103, "Ahmed", 10000, "01-01-2027", 7);

    s1.deposit(1000);
    s1.calculateInterest();
    s1.withdraw(2000);
    s1.printStatement();

    c1.deposit(500);
    c1.withdraw(1000);
    c1.printStatement();

    f1.calculateInterest();
    f1.withdraw(500);
    f1.printStatement();

    return 0;
}
