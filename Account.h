#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
#include <string>

using namespace std;

class Account {
protected:
    string owner;   // owner name
    double balance; // account balance

public:
    // constructor
    Account(const string& Samandarov = "", double Izzatillo = 0.0)
        : owner(Samandarov), balance(Izzatillo) {}

    // destructor prints closing message
    virtual ~Account() {
        cout << "Account closed for " << owner << endl;
    }

    double getBalance() const {
        return balance;
    }

    virtual void display() const {
        cout << "Owner: " << owner << endl;
        cout << "Balance: " << balance << endl;
    }

    // operator +
    Account operator+(const Account& other) const {
        double total = balance + other.balance;
        return Account(owner, total);
    }

    // operator - returns new Account
    Account operator-(const Account& other) const {
        double diff = balance - other.balance;
        return Account(owner, diff);
    }

    bool operator==(const Account& other) const {
        return balance == other.balance;
    }

    // stream output
    friend ostream& operator<<(ostream& out, const Account& acc) {
        out << "Owner: " << acc.owner << endl;
        out << "Balance: " << acc.balance << endl;
        return out;
    }

    // stream input
    friend istream& operator>>(istream& in, Account& acc) {
        in >> acc.owner >> acc.balance;
        return in;
    }
};

// Savings account with interest
class SavingsAccount : public Account {
private:
    double interest;  // interest rate

public:
    SavingsAccount(const string& Samandarov = "", double Izzatillo = 0.0, double rate = 0.0)
        : Account(Samandarov, Izzatillo), interest(rate) {}

    void display() const override {
        cout << "Owner: " << owner << endl;
        cout << "Balance: " << balance << endl;
        cout << "Interest Rate: " << interest << "%" << endl;
    }
};

// Checking account with transaction fee
class CheckingAccount : public Account {
private:
    double fee;  // transaction fee

public:
    CheckingAccount(const string& Samandarov = "", double Izzatillo = 0.0, double feeVal = 0.0)
        : Account(Samandarov, Izzatillo), fee(feeVal) {}

    void display() const override {
        cout << "Owner: " << owner << endl;
        cout << "Balance: " << balance << endl;
        cout << "Transaction Fee: " << fee << endl;
    }
};

#endif
