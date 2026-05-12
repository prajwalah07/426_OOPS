#include <iostream>
using namespace std;

class ClockTime {
private:
    int hr, min, sec;

public:
    // Input function
    void input() {
        cout << "\nEnter hours: ";
        cin >> hr;
        cout << "Enter minutes: ";
        cin >> min;
        cout << "Enter seconds: ";
        cin >> sec;
    }

    // Display function
    void display() const {
        cout << "\nTime => "
             << hr << "h : "
             << min << "m : "
             << sec << "s";
    }

    // Add two times and return result
    ClockTime add(const ClockTime &t) {
        ClockTime temp;

        temp.sec = sec + t.sec;
        temp.min = min + t.min;
        temp.hr  = hr + t.hr;

        // Normalize seconds → minutes
        if (temp.sec >= 60) {
            temp.min += temp.sec / 60;
            temp.sec %= 60;
        }

        // Normalize minutes → hours
        if (temp.min >= 60) {
            temp.hr += temp.min / 60;
            temp.min %= 60;
        }

        return temp;
    }
};

int main() {
    ClockTime t1, t2, result;

    cout << "Enter First Time:";
    t1.input();

    cout << "\nEnter Second Time:";
    t2.input();

    result = t1.add(t2);

    cout << "\n\nResultant Time:";
    result.display();

    return 0;
}
