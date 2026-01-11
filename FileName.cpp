#include <iostream>
using namespace std;
class BankAccount {
private:
    string name;
    int balance;
public:
    BankAccount(string n, int b) {
        cout << "Constructor running\n";
        if (b < 0) {
            throw "Invalid balance";
        }
        name = n;
        balance = b;
    }
    void withdraw(int amount) {
        if (amount > balance) {
            throw "Not enough balance";
        }
        balance = balance - amount;
        cout << "Withdraw done. Balance: " << balance << endl;
    }
    ~BankAccount() {
        cout << "Destructor called\n";
    }
};
int main() {
    try {
        BankAccount* acc = new BankAccount("Ali", 500);
        try {
            acc->withdraw(700);
        }
        catch (const char* msg) {
            cout << "Withdraw Error: " << msg << endl;
        }
        delete acc;
    }
    catch (const char* msg) {
        cout << "Account Error: " << msg << endl;
    }
    cout << "Program ended normally\n";
    return 0;
}