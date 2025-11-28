#include <iostream>
using namespace std;

class MyError {
public:
    string message;
    MyError(const string &msg) : message(msg) {}
};

int main() {
    int x;
    cin >> x;

    try {
        if (x % 2 != 0)
            throw MyError("Input is odd!");
        cout << "Even" << endl;
    }
    catch (MyError &e) {
        cout << "Error: " << e.message << endl;
    }

    return 0;
}
