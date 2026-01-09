#include <iostream>
#include <cmath>
using namespace std;

int fact(int n) {
    if (n <= 1) return 1;
    return n * fact(n - 1);
}

class simple {
public:
    float x, y;

    void setdata() {
        cout << "Enter two numbers: ";
        cin >> x >> y;
    }

    void display() {
        cout << "This is sum: " << x + y << endl;
        cout << "This is subtraction: " << x - y << endl;
        cout << "This is product: " << x * y << endl;
        if (y != 0)
            cout << "This is division: " << x / y << endl;
        else
            cout << "Error: Division by zero!" << endl;
    }
};

class science {
public:
    float x;

    void setdata() {
        cout << "Enter a number: ";
        cin >> x;
    }

    void display() {
        cout << "This is the root: " << sqrt(x) << endl;
        cout << "This is the factorial: " << fact((int)x) << endl;
        cout << "This is the sine: " << sin(x) << endl;
        cout << "This is the cosine: " << cos(x) << endl;
    }
};

class hybrid : public simple, public science {
public:
    int h;

    void commandselect() {
        cout << "Choose Calculator:\n";
        cout << "1. Simple Calculator\n";
        cout << "2. Scientific Calculator\n";
        cin >> h;
    }

    void display() {
        if (h == 1) {
            simple::setdata();
            simple::display();
        } else if (h == 2) {
            science::setdata();
            science::display();
        } else {
            cout << "Invalid choice!" << endl;
        }
    }
};

int main() {
    hybrid tahseen;

    tahseen.commandselect();
    tahseen.display();

    return 0;
}
