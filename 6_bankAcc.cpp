#include <iostream>
using namespace std;

// Base Class
class Account {
private:
    int accId;
    double balance;

public:
    // Constructor using initializer list
    Account(int id, double bal) : accId(id), balance(bal) {}

    void deposit(double amt) {
        if (amt > 0)
            balance += amt;
    }

    void withdraw(double amt) {
        if (amt <= balance)
            balance -= amt;
        else
            cout << "Insufficient Balance!\n";
    }

    void display() const {
        cout << "\n[Account ID]: " << accId
             << "\n[Balance]: " << balance << endl;
    }

    // Nested Class
    class Operation {
    private:
        string name;
        double value;

    public:
        Operation(string n, double v) : name(n), value(v) {}

        void print() const {
            cout << "Operation: " << name
                 << " | Amount: " << value << endl;
        }
    };
};


// Derived Class - Savings
class Savings : public Account {
private:
    double rate;

public:
    Savings(int id, double bal, double r)
        : Account(id, bal), rate(r) {}

    void showRate() const {
        cout << "Savings Interest: " << rate << "%\n";
    }

    class Credit {
    private:
        double amount;

    public:
        Credit(double a) : amount(a) {}

        void display() const {
            cout << "Credit Amount: " << amount << endl;
        }
    };
};


// Derived Class - Current
class Current : public Account {
private:
    double rate;

public:
    Current(int id, double bal, double r)
        : Account(id, bal), rate(r) {}

    void showRate() const {
        cout << "Current Interest: " << rate << "%\n";
    }

    class Credit {
    private:
        double amount;

    public:
        Credit(double a) : amount(a) {}

        void display() const {
            cout << "Credit Amount: " << amount << endl;
        }
    };
};


int main() {

    Account a1(1, 4000);
    a1.deposit(500);
    a1.withdraw(200);
    a1.display();

    Account::Operation op("Deposit", 500);
    op.print();

    cout << "\n----------------------\n";

    Savings s1(2, 8000, 4.5);
    s1.display();
    s1.showRate();

    Savings::Credit c1(20000);
    c1.display();

    cout << "\n----------------------\n";

    Current c2(3, 10000, 2.0);
    c2.display();
    c2.showRate();

    Current::Credit c3(50000);
    c3.display();

    return 0;
}
