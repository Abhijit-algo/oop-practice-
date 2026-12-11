#include <iostream>
using namespace std;

class BankAccount;

class Auditor {
public:
    void checkBalance(const BankAccount& acc);
    void otherTask() {
        cout << "Performing routine audit." << endl;
    }
};

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b) : balance(b) {}

    friend void Auditor::checkBalance(const BankAccount& acc);
};

void Auditor::checkBalance(const BankAccount& acc) {
    cout << "Account balance: $" << acc.balance << endl;
}

int main() {
    BankAccount myAcc(1500.75);
    Auditor auditor;

    auditor.checkBalance(myAcc);
    auditor.otherTask();

    return 0;
}
