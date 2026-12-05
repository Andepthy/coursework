#include <iostream>
#include <string>
using namespace std;

class Account {
private:
    string accountNumber;
    string accountHolder;
    double balance;

public:
    Account(string number, string holder)
        : accountNumber(number), accountHolder(holder), balance(0) {}

    void deposit(double amount) {
        if (amount <= 0) {
            cout << "存款金额必须大于 0" << endl;
            return;
        }
        balance += amount;
        cout << "存款成功：" << amount << endl;
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "取款金额必须大于 0" << endl;
            return;
        }
        if (amount > balance) {
            cout << "余额不足，不能取款" << endl;
            return;
        }
        balance -= amount;
        cout << "取款成功：" << amount << endl;
    }

    void inquire() const {
        cout << "账号：" << accountNumber << "，户名：" << accountHolder << "，余额：" << balance << endl;
    }
};

int main() {
    Account account("12345678", "李华");
    account.deposit(1000);
    account.withdraw(800);
    account.inquire();

    return 0;
}